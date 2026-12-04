/* 140cd9730 | Ghidra decompilation */

void thunk_FUN_1408e97a0(longlong param_1)

{
  undefined2 uVar1;
  
  uVar1 = 2;
  if ((*(byte *)(*(longlong *)(param_1 + 0x20) + 0x99) & 7) == 4) {
    uVar1 = 0xe;
  }
  *(undefined2 *)(param_1 + 0x9a) = uVar1;
  *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) | 0x10100;
  *(byte *)(param_1 + 0x101) = *(byte *)(param_1 + 0x101) | 1;
  return;
}

