/* 1421b6520 | Ghidra decompilation */

void thunk_FUN_1421b6530(void)

{
  undefined8 *puVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  
  if ((sRam000000014abcda4a != 0) && (lRam000000014abcda40 != 0)) {
    FreeGameMemory();
  }
  uVar3 = (ulonglong)uRam000000014abcd9f8;
  if (uRam000000014abcd9f8 != 0) {
    uVar5 = 0;
    do {
      puVar4 = *(undefined8 **)(lRam000000014abcd9f0 + uVar5 * 8);
      if (lRam000000014abcda08 != 0 && puVar4 != (undefined8 *)0x0) {
        while( true ) {
          lVar2 = lRam000000014abcda08;
          puVar1 = (undefined8 *)puVar4[2];
          if (lRam000000014abcda08 != 0) {
            FUN_144fefc30((longlong)puVar4 + 4);
            *puVar4 = *(undefined8 *)(lVar2 + 0x10);
            *(undefined8 **)(lVar2 + 0x10) = puVar4;
            *(int *)(lVar2 + 8) = *(int *)(lVar2 + 8) + -1;
          }
          if (puVar1 == (undefined8 *)0x0) break;
          puVar4 = puVar1;
        }
        uVar3 = (ulonglong)uRam000000014abcd9f8;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar3);
  }
  if (lRam000000014abcd9f0 != 0) {
    FreeGameMemory();
  }
  lRam000000014abcd9f0 = 0;
  uRam000000014abcda00 = 0;
  uRam000000014abcd9f8 = 0;
  if (CONCAT44(uRam000000014abcd9ec,uRam000000014abcd9e8) != 0) {
    FreeGameMemory();
  }
  auRam000000014abcd9dc = ZEXT812(0);
  uRam000000014abcd9ec = 0;
  uRam000000014abcd9e8 = 0;
  return;
}

