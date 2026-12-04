/* 1441d0880 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1441d0880(void)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 *puVar3;
  longlong lVar4;
  
  if (_DAT_149a3d110 != 0) {
    lVar1 = _DAT_149a3d110;
    lVar2 = _DAT_149a3d100;
    do {
      if (lVar2 == 0) {
        lVar4 = 0;
      }
      else {
        lVar4 = *(longlong *)(lVar2 + 0x10);
        _DAT_149a3d100 = lVar4;
        *(undefined8 *)(lVar2 + 0x10) = 0;
        puVar3 = (undefined8 *)(lVar4 + 0x18);
        if (lVar4 == 0) {
          puVar3 = (undefined8 *)0x149a3d108;
        }
        lVar1 = lVar1 + -1;
        *puVar3 = 0;
        _DAT_149a3d110 = lVar1;
      }
      lVar2 = lVar4;
    } while (lVar1 != 0);
  }
  return;
}

