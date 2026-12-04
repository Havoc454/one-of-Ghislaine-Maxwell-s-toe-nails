/* 1441d08e0 | Ghidra decompilation */

void FUN_1441d08e0(void)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 *puVar5;
  
  lVar2 = 0x149a3fa20;
  do {
    lVar3 = *(longlong *)(lVar2 + -0x10);
    if (lVar3 != 0) {
      if (*(longlong *)(lVar2 + -0x20) == 0) {
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      lVar1 = *(longlong *)(lVar2 + -0x20);
      while( true ) {
        do {
          lVar4 = lVar1;
          lVar1 = 0;
        } while (lVar4 == 0);
        *(undefined8 *)(lVar2 + -0x20) = *(undefined8 *)(lVar4 + 0x10);
        *(undefined8 *)(lVar4 + 0x10) = 0;
        puVar5 = (undefined8 *)(*(longlong *)(lVar2 + -0x20) + 0x18);
        if (*(longlong *)(lVar2 + -0x20) == 0) {
          puVar5 = (undefined8 *)(lVar2 + -0x18);
        }
        lVar3 = lVar3 + -1;
        *puVar5 = 0;
        if (lVar3 == 0) break;
        lVar1 = *(longlong *)(lVar2 + -0x20);
      }
      *(undefined8 *)(lVar2 + -0x10) = 0;
    }
    lVar2 = lVar2 + -0x148;
  } while (lVar2 != 0x149a3d120);
  return;
}

