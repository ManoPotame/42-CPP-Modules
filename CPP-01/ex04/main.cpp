#include <iostream>
#include <fstream>

int	main(int ac, char **av)
{
	std::string	filename;
	std::string	toReplace;
	std::string	replaceWith;
	std::string	buf;

	if (ac != 4)
		return 1;
	filename = av[1];
	toReplace = av[2];
	replaceWith = av[3];
	if (toReplace.empty() || filename.empty())
		return 1;
	std::ifstream inputStream(filename.c_str());
	if (!inputStream.is_open())
	{
		std::cerr << "Cannot open the file !";
		return 1;
	}
	std::ofstream repFile ((filename+".replace").c_str());
	if (!repFile)
	{
		inputStream.close();
		return 1;
	}
	while (std::getline(inputStream, buf))
	{
		size_t i = buf.find(toReplace);
		while (i != std::string::npos)
		{
			buf.erase(i, toReplace.length());
			buf.insert(i, replaceWith);
			i = buf.find(toReplace, i + replaceWith.length());
		}
		repFile << buf << std::endl;
	}
	inputStream.close();
	return 0;
}
