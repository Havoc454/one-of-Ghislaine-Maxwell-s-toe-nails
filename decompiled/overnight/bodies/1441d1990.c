/* 1441d1990 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1441d1990(void)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 *puVar3;
  longlong lVar4;
  
  if (_DAT_149a61ff0 != 0) {
    lVar1 = _DAT_149a61ff0;
    lVar2 = _DAT_149a61fe0;
    do {
      if (lVar2 == 0) {
        lVar4 = 0;
      }
      else {
        lVar4 = *(longlong *)(lVar2 + 0x58);
        _DAT_149a61fe0 = lVar4;
        *(undefined8 *)(lVar2 + 0x58) = 0;
        puVar3 = (undefined8 *)(lVar4 + 0x60);
        if (lVar4 == 0) {
          puVar3 = (undefined8 *)0x149a61fe8;
        }
        lVar1 = lVar1 + -1;
        *puVar3 = 0;
        _DAT_149a61ff0 = lVar1;
      }
      lVar2 = lVar4;
    } while (lVar1 != 0);
  }
  return;
}

