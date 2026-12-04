/* 142b94fc0 | Ghidra decompilation */

void thunk_FUN_142baeff0(void)

{
  undefined8 *puVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  undefined8 *puVar7;
  
  uVar3 = (ulonglong)uRam0000000147bdf6d8;
  if (uRam0000000147bdf6d8 != 0) {
    uVar5 = 0;
    do {
      puVar7 = *(undefined8 **)(lRam0000000147bdf6d0 + uVar5 * 8);
      if (lRam0000000147bdf6e8 != 0 && puVar7 != (undefined8 *)0x0) {
        while( true ) {
          lVar2 = lRam0000000147bdf6e8;
          puVar1 = (undefined8 *)puVar7[3];
          if (lRam0000000147bdf6e8 != 0) {
            lVar4 = puVar7[2];
            if ((ulonglong)*(uint *)((longlong)puVar7 + 0xc) != 0) {
              lVar6 = (ulonglong)*(uint *)((longlong)puVar7 + 0xc) << 3;
              do {
                FUN_145376d50(lVar4);
                lVar4 = lVar4 + 8;
                lVar6 = lVar6 + -8;
              } while (lVar6 != 0);
              lVar4 = puVar7[2];
            }
            *(undefined4 *)((longlong)puVar7 + 0xc) = 0;
            if (lVar4 != 0) {
              FreeGameMemory(lVar4);
            }
            *(undefined4 *)(puVar7 + 1) = 0;
            puVar7[2] = 0;
            *puVar7 = *(undefined8 *)(lVar2 + 0x10);
            *(undefined8 **)(lVar2 + 0x10) = puVar7;
            *(int *)(lVar2 + 8) = *(int *)(lVar2 + 8) + -1;
          }
          if (puVar1 == (undefined8 *)0x0) break;
          puVar7 = puVar1;
        }
        uVar3 = (ulonglong)uRam0000000147bdf6d8;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar3);
  }
  if (lRam0000000147bdf6d0 != 0) {
    FreeGameMemory();
  }
  lRam0000000147bdf6d0 = 0;
  uRam0000000147bdf6e0 = 0;
  uRam0000000147bdf6d8 = 0;
  if (CONCAT44(uRam0000000147bdf6cc,uRam0000000147bdf6c8) != 0) {
    FreeGameMemory();
  }
  auRam0000000147bdf6bc = ZEXT812(0);
  uRam0000000147bdf6cc = 0;
  uRam0000000147bdf6c8 = 0;
  return;
}

