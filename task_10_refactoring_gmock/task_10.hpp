#pragma once

#include <iostream>
#include <string>
#include <vector>

namespace BeforeRefactoring
{
    class Document
    {
    public:
        void add_line(const std::string& line)
        {
            lines_.push_back(line);
        }

        const std::vector<std::string>& get_lines() const
        {
            return lines_;
        }

    private:
        std::vector<std::string> lines_;
    };

    inline void add_line_command(Document& document, std::istream& input, std::ostream& output)
    {
        output << "Enter line: ";
        std::string line;
        std::getline(input, line);
        document.add_line(line);
    }

    inline void print_document(const Document& document, std::ostream& output)
    {
        for (const auto& line : document.get_lines())
        {
            output << line << '\n';
        }
    }

    class Application
    {
    public:
        explicit Application(std::istream& input = std::cin, std::ostream& output = std::cout)
            : input_(input), output_(output)
        {
        }

        void run()
        {
            std::string command;
            while (true)
            {
                output_ << "Enter command: ";
                if (!std::getline(input_, command) || command == "exit")
                {
                    break;
                }

                if (command == "add_line")
                {
                    add_line_command(document_, input_, output_);
                }
                else if (command == "print")
                {
                    print_document(document_, output_);
                }
                else
                {
                    output_ << "Unknown command\n";
                }
            }
        }

        const Document& document() const
        {
            return document_;
        }

    private:
        std::istream& input_;
        std::ostream& output_;
        Document document_;
    };
} // namespace Simplified
