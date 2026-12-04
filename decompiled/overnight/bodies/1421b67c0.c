/* 1421b67c0 | Ghidra decompilation */

void thunk_FUN_142bc7740(void)

{
  longlong lVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  
  uVar3 = (ulonglong)uRam000000014abcdb18;
  if (uRam000000014abcdb18 != 0) {
    uVar6 = 0;
    do {
      lVar4 = *(longlong *)(lRam000000014abcdb10 + uVar6 * 8);
      if (lVar4 != 0) {
        do {
          lVar1 = *(longlong *)(lVar4 + 0x10);
          FreeGameMemory(lVar4,0x18);
          lVar4 = lVar1;
        } while (lVar1 != 0);
        uVar3 = (ulonglong)uRam000000014abcdb18;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar3);
  }
  if (lRam000000014abcdb10 != 0) {
    FreeGameMemory();
  }
  lRam000000014abcdb10 = 0;
  uRam000000014abcdb20 = 0;
  uRam000000014abcdb18 = 0;
  if ((sRam000000014abcdaea != 0) && (lRam000000014abcdae0 != 0)) {
    FreeGameMemory();
  }
  uVar3 = (ulonglong)uRam000000014abcda98;
  if (uRam000000014abcda98 != 0) {
    uVar6 = 0;
    do {
      puVar5 = *(undefined8 **)(lRam000000014abcda90 + uVar6 * 8);
      if (lRam000000014abcdaa8 != 0 && puVar5 != (undefined8 *)0x0) {
        while( true ) {
          lVar4 = lRam000000014abcdaa8;
          puVar2 = (undefined8 *)puVar5[2];
          if (lRam000000014abcdaa8 != 0) {
            FUN_144fefc30((longlong)puVar5 + 4);
            *puVar5 = *(undefined8 *)(lVar4 + 0x10);
            *(undefined8 **)(lVar4 + 0x10) = puVar5;
            *(int *)(lVar4 + 8) = *(int *)(lVar4 + 8) + -1;
          }
          if (puVar2 == (undefined8 *)0x0) break;
          puVar5 = puVar2;
        }
        uVar3 = (ulonglong)uRam000000014abcda98;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar3);
  }
  if (lRam000000014abcda90 != 0) {
    FreeGameMemory();
  }
  lRam000000014abcda90 = 0;
  uRam000000014abcdaa0 = 0;
  uRam000000014abcda98 = 0;
  if (CONCAT44(uRam000000014abcda8c,uRam000000014abcda88) != 0) {
    FreeGameMemory();
  }
  auRam000000014abcda7c = ZEXT812(0);
  uRam000000014abcda8c = 0;
  uRam000000014abcda88 = 0;
  return;
}

