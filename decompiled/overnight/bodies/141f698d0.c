/* 141f698d0 | Ghidra decompilation */

undefined8 FUN_141f698d0(longlong *param_1)

{
  if (lRam00000001478aeed0 == 0) {
    return 0;
  }
  return CONCAT71((int7)((ulonglong)lRam00000001478aeed0 >> 8),
                  *(int *)(lRam00000001478aeed0 + 0x408) != *(int *)(*param_1 + 0x848));
}

