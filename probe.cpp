int cr_use(int *p) { return *p; }
int main() {
    int *p = nullptr;
    // Padding keeps the original file larger than the constructor rewrite.
    // 0000000000000000000000000000000000000000000000000000000000000000
    // 1111111111111111111111111111111111111111111111111111111111111111
    return cr_use(p);
}
