/* 1409fe730 | Ghidra decompilation */

undefined8 thunk_FUN_1409fe740(longlong param_1)

{
  undefined4 uVar1;
  char cVar2;
  undefined8 uVar3;
  longlong lVar4;
  
  uVar1 = *(undefined4 *)(*(longlong *)(param_1 + 0x20) + 0x5c);
  cVar2 = FUN_144fc6490(uVar1);
  if (cVar2 == '\0') {
    cVar2 = FUN_144fc64b0(uVar1);
    if (cVar2 == '\0') {
      return 2;
    }
  }
  uVar3 = 3;
  if ((byte)(*(char *)(param_1 + 0xfa) - 0xcU) < 3) {
    lVar4 = FUN_14501d0a0(*(undefined4 *)(param_1 + 0x9c));
    if ((lVar4 == 0) || (uVar3 = 2, *(char *)(lVar4 + 0x6d5) == '\x01')) {
      uVar3 = 3;
    }
  }
  return uVar3;
}

