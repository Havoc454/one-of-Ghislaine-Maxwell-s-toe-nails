/* 1421b6420 | Ghidra decompilation */

void thunk_FUN_1421b6430(void)

{
  undefined8 *puVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  
  if ((sRam000000014abcdc5a != 0) && (lRam000000014abcdc50 != 0)) {
    FreeGameMemory();
  }
  uVar3 = (ulonglong)uRam000000014abcdc08;
  if (uRam000000014abcdc08 != 0) {
    uVar5 = 0;
    do {
      puVar4 = *(undefined8 **)(lRam000000014abcdc00 + uVar5 * 8);
      if (lRam000000014abcdc18 != 0 && puVar4 != (undefined8 *)0x0) {
        while( true ) {
          lVar2 = lRam000000014abcdc18;
          puVar1 = (undefined8 *)puVar4[2];
          if (lRam000000014abcdc18 != 0) {
            FUN_144fefc30((longlong)puVar4 + 4);
            *puVar4 = *(undefined8 *)(lVar2 + 0x10);
            *(undefined8 **)(lVar2 + 0x10) = puVar4;
            *(int *)(lVar2 + 8) = *(int *)(lVar2 + 8) + -1;
          }
          if (puVar1 == (undefined8 *)0x0) break;
          puVar4 = puVar1;
        }
        uVar3 = (ulonglong)uRam000000014abcdc08;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar3);
  }
  if (lRam000000014abcdc00 != 0) {
    FreeGameMemory();
  }
  lRam000000014abcdc00 = 0;
  uRam000000014abcdc10 = 0;
  uRam000000014abcdc08 = 0;
  if (CONCAT44(uRam000000014abcdbfc,uRam000000014abcdbf8) != 0) {
    FreeGameMemory();
  }
  auRam000000014abcdbec = ZEXT812(0);
  uRam000000014abcdbfc = 0;
  uRam000000014abcdbf8 = 0;
  return;
}

