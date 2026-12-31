unsigned char reverse_bits(unsigned char byte)
{
    unsigned char res = 0;
    int i = 0;
    while (i < 8)
    {
        res = res << 1;
        res = res | (byte & 1);
        byte = byte >> 1;
        i++;
    }
    return res;
}
