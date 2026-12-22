/* _func_00133430: the closest attempt so far, 68.5% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_00132E10.cpp */

int _func_00133430(int *arr, int a, int b)
{
    if (b != 0x41) {
        float f = _func_00131210(arr[a]);
        if (_func_00131210(arr[b]) < f) return 1;
    }
    {
        float f = _func_00131210(arr[a]);
        if (_func_00131210(arr[b]) > f) return -1;
    }
    return 0;
}
