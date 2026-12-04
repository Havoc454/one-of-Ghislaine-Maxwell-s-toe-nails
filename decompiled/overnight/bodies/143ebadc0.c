/* 143ebadc0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143ebadc0(void)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 *puVar3;
  longlong lVar4;
  
  if (_DAT_1498f8568 != 0) {
    lVar1 = _DAT_1498f8568;
    lVar2 = _DAT_1498f8558;
    do {
      if (lVar2 == 0) {
        lVar4 = 0;
      }
      else {
        lVar4 = *(longlong *)(lVar2 + 0x118);
        _DAT_1498f8558 = lVar4;
        *(undefined8 *)(lVar2 + 0x118) = 0;
        puVar3 = (undefined8 *)(lVar4 + 0x120);
        if (lVar4 == 0) {
          puVar3 = (undefined8 *)0x1498f8560;
        }
        lVar1 = lVar1 + -1;
        *puVar3 = 0;
        _DAT_1498f8568 = lVar1;
      }
      lVar2 = lVar4;
    } while (lVar1 != 0);
  }
  return;
}

