/* 1439eb890 | Ghidra decompilation */

ulonglong FUN_1439eb890(longlong param_1,longlong param_2)

{
  ulonglong uVar1;
  
  uVar1 = 0xffffffff;
  if (*(uint *)(param_1 + 0x14) <= *(uint *)(param_2 + 0x14)) {
    uVar1 = (ulonglong)(*(uint *)(param_1 + 0x14) < *(uint *)(param_2 + 0x14));
  }
  return uVar1;
}

