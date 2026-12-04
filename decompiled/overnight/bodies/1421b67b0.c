/* 1421b67b0 | Ghidra decompilation */

void thunk_FUN_142bc84f0(void)

{
  longlong lVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  
  uVar3 = (ulonglong)uRam000000014abcdbd0;
  if (uRam000000014abcdbd0 != 0) {
    uVar6 = 0;
    do {
      lVar4 = *(longlong *)(lRam000000014abcdbc8 + uVar6 * 8);
      if (lVar4 != 0) {
        do {
          lVar1 = *(longlong *)(lVar4 + 0x10);
          FreeGameMemory(lVar4,0x18);
          lVar4 = lVar1;
        } while (lVar1 != 0);
        uVar3 = (ulonglong)uRam000000014abcdbd0;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar3);
  }
  if (lRam000000014abcdbc8 != 0) {
    FreeGameMemory();
  }
  lRam000000014abcdbc8 = 0;
  uRam000000014abcdbd8 = 0;
  uRam000000014abcdbd0 = 0;
  if ((sRam000000014abcdba2 != 0) && (lRam000000014abcdb98 != 0)) {
    FreeGameMemory();
  }
  uVar3 = (ulonglong)uRam000000014abcdb50;
  if (uRam000000014abcdb50 != 0) {
    uVar6 = 0;
    do {
      puVar5 = *(undefined8 **)(lRam000000014abcdb48 + uVar6 * 8);
      if (lRam000000014abcdb60 != 0 && puVar5 != (undefined8 *)0x0) {
        while( true ) {
          lVar4 = lRam000000014abcdb60;
          puVar2 = (undefined8 *)puVar5[2];
          if (lRam000000014abcdb60 != 0) {
            FUN_144fefc30((longlong)puVar5 + 4);
            *puVar5 = *(undefined8 *)(lVar4 + 0x10);
            *(undefined8 **)(lVar4 + 0x10) = puVar5;
            *(int *)(lVar4 + 8) = *(int *)(lVar4 + 8) + -1;
          }
          if (puVar2 == (undefined8 *)0x0) break;
          puVar5 = puVar2;
        }
        uVar3 = (ulonglong)uRam000000014abcdb50;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar3);
  }
  if (lRam000000014abcdb48 != 0) {
    FreeGameMemory();
  }
  lRam000000014abcdb48 = 0;
  uRam000000014abcdb58 = 0;
  uRam000000014abcdb50 = 0;
  if (CONCAT44(uRam000000014abcdb44,uRam000000014abcdb40) != 0) {
    FreeGameMemory();
  }
  auRam000000014abcdb34 = ZEXT812(0);
  uRam000000014abcdb44 = 0;
  uRam000000014abcdb40 = 0;
  return;
}

