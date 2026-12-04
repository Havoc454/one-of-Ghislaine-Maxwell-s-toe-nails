/* 14501cbe0 | Ghidra decompilation */

undefined1 thunk_FUN_14501cfe0(longlong param_1)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 uVar4;
  
  uVar4 = *(undefined4 *)(param_1 + 0x9c);
  lVar2 = FUN_144e59150(uVar4);
  if (((*(int *)(lVar2 + 0x164) != 0) && (*(longlong *)(lVar2 + 0x170) != 0)) &&
     ((*(byte *)(*(longlong *)(lVar2 + 0x170) + 0x40) & 0x10) != 0)) {
    return 3;
  }
  lVar3 = FUN_14501d0a0(uVar4);
  if (lVar3 == 0) {
    uVar4 = *(undefined4 *)(param_1 + 0x9c);
    if (((*(longlong *)(lVar2 + 0x58) != 0) && (lVar2 = FUN_144e23c00(uVar4), lVar2 != 0)) &&
       ((lVar2 = FUN_1452efd90(*(undefined4 *)(lVar2 + 0x48)), lVar2 != 0 &&
        (cVar1 = FUN_140150370(*(undefined8 *)(lVar2 + 0x28),*(undefined8 *)(lVar2 + 0x38)),
        cVar1 != '\0')))) {
      return 3;
    }
  }
  else {
    if (*(char *)(lVar3 + 0x6f) != '\0') {
      return 3;
    }
    uVar4 = *(undefined4 *)(param_1 + 0x9c);
  }
  lVar2 = FUN_14501d140(uVar4);
  if ((lVar2 == 0) || (*(char *)(lVar2 + 0x33) == '\0')) {
    return 1;
  }
  return 3;
}

