/* 14186bc00 | Ghidra decompilation */

int FUN_14186bc00(longlong param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(uint *)(param_1 + 8);
  iVar2 = FUN_140e4f0d0(*(undefined4 *)(param_1 + 0x10));
  iVar3 = FUN_1450cc2c0(uVar1);
  if (iVar3 == 1) {
    iVar2 = iVar2 + 0x1c;
  }
  else if (iVar3 == 2) {
    iVar2 = iVar2 + 0x18;
  }
  else {
    iVar2 = iVar2 + 0x14;
  }
  iVar3 = iVar2 + 4;
  if ((uVar1 & 0xc) == 0) {
    iVar3 = iVar2;
  }
  return iVar3;
}

