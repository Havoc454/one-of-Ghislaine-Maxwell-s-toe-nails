/* 142991020 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142991020(void)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 *puVar3;
  longlong lVar4;
  
  if (_DAT_147bc49e0 != 0) {
    lVar1 = _DAT_147bc49e0;
    lVar2 = _DAT_147bc49d0;
    do {
      if (lVar2 == 0) {
        lVar4 = 0;
      }
      else {
        lVar4 = *(longlong *)(lVar2 + 8);
        _DAT_147bc49d0 = lVar4;
        *(undefined8 *)(lVar2 + 8) = 0;
        puVar3 = (undefined8 *)(lVar4 + 0x10);
        if (lVar4 == 0) {
          puVar3 = (undefined8 *)0x147bc49d8;
        }
        lVar1 = lVar1 + -1;
        *puVar3 = 0;
        _DAT_147bc49e0 = lVar1;
      }
      lVar2 = lVar4;
    } while (lVar1 != 0);
  }
  return;
}

