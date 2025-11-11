/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Replace.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-badd <mel-badd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/30 15:35:37 by mel-badd          #+#    #+#             */
/*   Updated: 2025/10/30 15:35:37 by mel-badd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Replace.hpp"

std::string replace_all(const std::string &content,
                        const std::string &s1,
                        const std::string &s2)
{
    if (s1.empty())
        return content;

    std::string result;
    std::size_t pos = 0;
    std::size_t prev = 0;
    while (true) {
        pos = content.find(s1, prev);
        if (pos == std::string::npos)
        {
            result.append(content, prev, content.size() - prev);
            break;
        }
        result.append(content, prev, pos - prev);
        result.append(s2);
        prev = pos + s1.length();
    }
    return result;
}
