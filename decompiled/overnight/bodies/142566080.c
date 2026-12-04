/* 142566080 | Ghidra decompilation */

uint FUN_142566080(undefined8 param_1,longlong param_2)

{
  uint uVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(*(longlong *)(*(longlong *)(param_2 + 0x78) + 0x28) + 0x10);
  uVar1 = *(uint *)(lVar2 + 0x348);
  if (((uVar1 & 0x10) == 0) && ((*(byte *)(lVar2 + 0x34c) & 0x20) == 0)) {
    return 0;
  }
  return uVar1 >> 10 & 1;
}

