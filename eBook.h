#include "book.h"

namespace jangseoyeon2649035
{
    class eBook : public book
    {
        int rate;
        void testRate()
        {
            if(rate < 0 || rate >  100)
            {
                std::cout << "Invalid ebook price rate\n";
                std::exit(1);
            }
        }
    public:
        eBook(const std::string& t = "no title yet",
            int d =1, int p = 0, int r = 80)
            :book{t,d,p}, rate{r}
            {
                testRate(); 
                price *= double(rate)/100;
            }
        int getRate() const{return rate;}
        void setRate(int r) {rate = r; testRate(); 
            price *= double(rate)/100;
        }
        void print(std::ostream& os = std::cout) const
        {
            //book::print(os);
            os << title << "(" ;
            os.width(4); os.fill('0');
            os << id << "): " << price << " won (eBook)\n";
        }
        friend std::ostream& operator<<(std::ostream& os, const eBook& e)
        {
            e.print(os);
            return os;
        }
        friend std::istream& operator>>(std::istream& is, eBook& e)
        {
            is >> static_cast<book&>(e);
            std::cout << "Enter eBook rate: ";
            is >> e.rate; e.testRate();
            return is;
        }

    };
}