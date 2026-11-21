ostream &operator<<(ostream &os, lll n) {
    if (n == 0) return os << "0";
    if (n < 0) {
        os << '-';
        n = -n;
    }
    string s;
    while (n > 0) {
        s += '0' + (n % 10);
        n /= 10;
    }
    reverse(s.begin(), s.end());
    return os << s;
}