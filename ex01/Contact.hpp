/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kaisuzuk <kaisuzuk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/13 15:14:31 by kaisuzuk          #+#    #+#             */
/*   Updated: 2025/12/15 13:12:50 by kaisuzuk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string>

class Contact {
    private:
        std::string firstName;
        std::string lastName;
        std::string nickName;
        std::string phoneNumber;
        std::string darkestSecret;
        bool isEmpty(const std::string &str) const;
        bool setField(std::string &field, const std::string &str);
    public:
        Contact();
        bool setFirstName(const std::string &str);
        bool setLastName(const std::string &str);
        bool setNickName(const std::string &str);
        bool setPhoneNumber(const std::string &str);
        bool setDarkestSecret(const std::string &str);
        const std::string getFirstName() const;
        const std::string getLastName() const;
        const std::string getNickName() const;
        const std::string getPhoneNumber() const;
        const std::string getDarkestSecret() const;
        
};