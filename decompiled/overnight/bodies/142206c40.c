/* 142206c40 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142206c40(void)

{
  undefined *puVar1;
  undefined *puVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 *puVar6;
  
  if (_DAT_147134c88 != 0) {
    lVar3 = _DAT_147134c88;
    lVar4 = _DAT_147134c78;
    do {
      if (lVar4 == 0) {
        lVar5 = 0;
      }
      else {
        puVar2 = &DAT_147134c78;
        LOCK();
        puVar1 = *(undefined **)(lVar4 + 0x20);
        if (puVar1 == &DAT_147134c78) {
          *(undefined8 *)(lVar4 + 0x20) = 0;
        }
        else {
          puVar2 = puVar1;
        }
        UNLOCK();
        lVar5 = lVar4;
        if (puVar2 == &DAT_147134c78) {
          for (puVar6 = _DAT_147134c90; puVar6 != (undefined8 *)0x0; puVar6 = (undefined8 *)*puVar6)
          {
            lVar5 = puVar6[1];
            if ((lVar5 == lVar4) && (lVar5 != puVar6[3])) {
              puVar6[1] = *(undefined8 *)(lVar5 + 0x10);
              *(byte *)(puVar6 + 5) = *(byte *)(puVar6 + 5) & 0xfe;
            }
          }
          lVar5 = *(longlong *)(lVar4 + 0x10);
          _DAT_147134c78 = lVar5;
          *(undefined8 *)(lVar4 + 0x10) = 0;
          puVar6 = (undefined8 *)(lVar5 + 0x18);
          if (lVar5 == 0) {
            puVar6 = (undefined8 *)0x147134c80;
          }
          lVar3 = lVar3 + -1;
          *puVar6 = 0;
          _DAT_147134c88 = lVar3;
        }
      }
      lVar4 = lVar5;
    } while (lVar3 != 0);
  }
  return;
}

