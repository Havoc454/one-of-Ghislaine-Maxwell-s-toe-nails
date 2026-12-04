/* 140a7e7a0 | Ghidra decompilation */

void FUN_140a7e7a0(longlong param_1)

{
  uint uVar1;
  uint uVar2;
  
  *(undefined2 *)(param_1 + 0x9a) = 2;
  uVar1 = *(uint *)(param_1 + 0x34);
  *(uint *)(param_1 + 0x34) = uVar1 | 0x10000;
  uVar2 = uVar1 | 0x10100;
  if ((*(byte *)(*(longlong *)(param_1 + 0x20) + 0x99) & 0x10) == 0) {
    uVar2 = uVar1 & 0xfffffeff | 0x10000;
  }
  *(uint *)(param_1 + 0x34) = uVar2;
  *(byte *)(param_1 + 0x101) = *(byte *)(param_1 + 0x101) & 0xfe;
  return;
}

