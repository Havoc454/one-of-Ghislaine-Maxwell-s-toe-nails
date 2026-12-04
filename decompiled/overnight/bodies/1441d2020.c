/* 1441d2020 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1441d2020(void)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  if (_DAT_149a624e0 != 0) {
    lVar1 = _DAT_149a624e0;
    puVar2 = _DAT_149a624d0;
    if (_DAT_149a624d0 == (undefined8 *)0x0) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    do {
      if (puVar2 == (undefined8 *)0x0) {
        puVar2 = (undefined8 *)0x0;
      }
      else {
        _DAT_149a624d0 = (undefined8 *)*puVar2;
        *puVar2 = 0;
        puVar2 = _DAT_149a624d0;
        puVar3 = _DAT_149a624d0;
        if (_DAT_149a624d0 == (undefined8 *)0x0) {
          puVar3 = (undefined8 *)&DAT_149a624d0;
        }
        lVar1 = lVar1 + -1;
        puVar3[1] = 0;
        _DAT_149a624e0 = lVar1;
      }
    } while (lVar1 != 0);
  }
  return;
}

