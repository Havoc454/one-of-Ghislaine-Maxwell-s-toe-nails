/* 142d684c0 | Ghidra decompilation */

bool FUN_142d684c0(longlong param_1,ushort param_2)

{
  return (*(uint *)(*(longlong *)(param_1 + 0x10) + (ulonglong)(param_2 >> 5) * 4) >>
          (param_2 & 0x1f) & 1) != 0;
}

