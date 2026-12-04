/* 1408e0fd0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1408e0fd0(longlong param_1)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 uVar3;
  longlong lVar4;
  
  uVar1 = *(undefined4 *)(param_1 + 0x9c);
  lVar4 = FUN_144ef6280();
  if (lVar4 != 0) {
    if ((*(byte *)(lVar4 + 0x4d) & 1) != 0) {
      return 2;
    }
    if ((*(byte *)(lVar4 + 0xd9) & 1) != 0) {
      return 2;
    }
  }
  cVar2 = FUN_143b2c5f0(uVar1);
  uVar3 = 2;
  if (cVar2 != '\0') {
    lVar4 = FUN_144e59150(uVar1);
    uVar3 = 3;
    if (((byte)((*(byte *)(lVar4 + 0x2b) & 2) >> 1 & (*(byte *)(lVar4 + 0x2b) ^ 1)) == 0) &&
       ((_DAT_1499ab148 == 0 || (*(int *)(_DAT_1499ab148 + 0xc) == *(int *)(_DAT_1499ab148 + 0x10)))
       )) {
      uVar3 = 1;
    }
  }
  return uVar3;
}

