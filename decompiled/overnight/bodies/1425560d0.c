/* 1425560d0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1425560d0(longlong param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  uint uVar1;
  
  if (((param_1 != 0) && (*(char *)(param_1 + 0x10d) == '\x01')) &&
     (uVar1 = *(uint *)(param_1 + 0x110), (uVar1 & 2) == 0)) {
    if (param_4 == 0x2000) {
      uVar1 = uVar1 & 0xfffffff5;
      *(uint *)(param_1 + 0x110) = uVar1;
    }
    if ((uVar1 & 4) != 0) {
      *(uint *)(param_1 + 0x110) = uVar1 & 0xffffffe9 | 0x10;
      *(undefined4 *)(param_1 + 0x104) = _DAT_14abbef44;
      return;
    }
    if ((uVar1 & 0x10) != 0) {
      *(uint *)(param_1 + 0x110) = uVar1 & 0xffffffe9;
    }
  }
  return;
}

