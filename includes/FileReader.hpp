/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FileReader.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gmanique <gmanique@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/15 01:09:47 by gmanique          #+#    #+#             */
/*   Updated: 2026/12/06 17:17:27 by gmanique         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FILEREADER_HPP
#define FILEREADER_HPP

#include <filesystem>
#include <optional>
#include <string>

class FileReader {
  public:
	std::optional<std::string> read_file(const std::filesystem::path &path);
};

#endif
