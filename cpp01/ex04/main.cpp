/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: husarpka <husarpka@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 16:33:46 by husarpka          #+#    #+#             */
/*   Updated: 2025/11/08 12:22:13 by husarpka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <fstream>
#include <string>


int ctrlFile(const std::string& filename, std::ifstream& inputFile, std::ofstream& outputFile, std::string& outputfilename)
{

	if (!inputFile.is_open()) 
	{
		std::cerr << "Error: Could not open file " << filename << std::endl;
		return (1);
	}
	
	if (!outputFile.is_open()) 
	{
		std::cerr << "Error: Could not create file " << outputfilename << "\n";
		inputFile.close();
		return (1);
	}
	return (0);
}
bool strCompare(const std::string& line, size_t start, const std::string& s1) 
{
	size_t i = 0;
    if (start + s1.size() > line.size()) 
        return (false);
		
    const char* pLine = line.c_str() + start;
    const char* pS1 = s1.c_str();

    while (i < s1.size()) 
	{
        if (*(pLine + i) != *(pS1 + i)) 
            return (false);
		i++;
    }
    return (true);
}

int replaceStringInFile(const std::string& filename, const std::string& s1, const std::string& s2) 
{
	std::ifstream inputFile(filename.c_str());	
	std::string outputFileName = filename + ".replace";
	std::ofstream outputFile(outputFileName.c_str());
	
	if (ctrlFile(filename,inputFile,outputFile,outputFileName))
		return (1);

    std::string line;
	while (std::getline(inputFile, line)) 
	{
		std::string result;
		size_t i = 0;
		while (i < line.size()) 
		{
			bool value = false;
			if (i + s1.size() <= line.size())
			{
				value = strCompare(line, i, s1);
			}
			if (value)
			{
				result += s2;
				i += s1.size();
			} 
			else 
			{
				result += line[i];
				i++;
			}
		}
		outputFile << result;
	}
    inputFile.close();
    outputFile.close();
	return (0);
}

int main(int ac, char** av)
{
	
    if (ac != 4)
	{
        std::cerr << "Usage: " << av[0] << " <filename> <s1> <s2>" << std::endl;
        return (1);
    }
    std::string filename = av[1];
    std::string s1 = av[2];
    std::string s2 = av[3];
    if (s1 == s2)
    {
        std::cout << "The entered values are the same\n";
        return(1);
    }
    if (s1.empty())
	{
        std::cerr << "Error: s1 cannot be empty.\n";
        return (1);
    }
    if (replaceStringInFile(filename, s1, s2))
		return (1);
    return (0);
}
