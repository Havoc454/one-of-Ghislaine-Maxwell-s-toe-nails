/* 143efd190 | Ghidra decompilation */

int FUN_143efd190(longlong param_1)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)(*(longlong *)(param_1 + 8) + 0x38);
  return (uint)uVar1 * 8 + 4 + (uint)uVar1 * 4;
}

