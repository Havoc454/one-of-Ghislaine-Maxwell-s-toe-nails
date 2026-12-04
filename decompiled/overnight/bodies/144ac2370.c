/* 144ac2370 | Ghidra decompilation */

void thunk_FUN_144ac2380(longlong *param_1,int param_2)

{
  longlong lVar1;
  undefined1 auVar2 [16];
  char cVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  undefined2 uStack_bf0;
  undefined1 uStack_bee;
  undefined1 auStack_be8 [32];
  undefined1 auStack_bc8 [32];
  undefined2 uStack_ba8;
  undefined1 auStack_ba0 [32];
  undefined4 uStack_b80;
  undefined1 *puStack_b78;
  undefined1 auStack_b70 [32];
  undefined1 auStack_b50 [32];
  undefined1 auStack_b30 [32];
  undefined1 auStack_b10 [32];
  undefined2 uStack_af0;
  undefined1 auStack_ae8 [16];
  undefined1 uStack_ad8;
  undefined1 uStack_ad6;
  undefined1 uStack_acf;
  longlong lStack_a10;
  short sStack_a06;
  GameString16 aGStack_9c8 [11];
  undefined1 auStack_918 [2264];
  
  if (((char)param_1[0x28] == '\x01') && (lVar5 = (**(code **)(*param_1 + 0x420))(), lVar5 != 0)) {
    auVar2 = ZEXT416(0);
    uStack_bf0 = 0;
    uStack_bee = 1;
    auStack_be8 = ZEXT1632(auVar2);
    uStack_ba8 = 0;
    auStack_ba0 = ZEXT1632(auVar2);
    uStack_b80 = 0;
    auStack_b10 = ZEXT1632(auVar2);
    uStack_af0 = 0;
    auStack_bc8 = auStack_be8;
    auStack_b70 = auStack_ba0;
    auStack_b50 = auStack_ba0;
    auStack_b30 = auStack_ba0;
    FUN_144ed0120(&uStack_bf0,0,param_1[0x22]);
    FUN_144ed0120(&uStack_bf0,1,param_1[0x23]);
    FUN_144ed0150(auStack_918);
    uVar4 = *(uint *)(lVar5 + 4);
    if (uVar4 != 0) {
      uVar10 = 0;
      puStack_b78 = auStack_918;
      do {
        if ((*(int *)(*(longlong *)(lVar5 + 8) + uVar10 * 0x18) == param_2) &&
           (lVar6 = *(longlong *)(lVar5 + 8) + uVar10 * 0x18, *(int *)(lVar6 + 0xc) != 0)) {
          lVar8 = 0;
          uVar9 = 0;
          do {
            lVar11 = *(longlong *)(lVar6 + 0x10);
            lVar1 = *(longlong *)(lVar11 + lVar8);
            if ((lVar1 == 0) ||
               (cVar3 = JumpTo_144e6e530_14519fae0(lVar1,&uStack_bf0), cVar3 != '\0')) {
              lVar5 = param_1[2];
              lVar11 = lVar11 + lVar8;
              lVar6 = FUN_144dd30d0(*(undefined4 *)(lVar5 + 0x9c));
              if (lVar6 == 0) {
                return;
              }
              FUN_1407d1e30(auStack_ae8);
              uStack_ad8 = 1;
              uStack_ad6 = 1;
              uStack_acf = 1;
              FUN_1419fd800(lVar6,lVar11 + 8,auStack_ae8);
              if ((*(int *)(lVar11 + 0xc) != 0) &&
                 (lVar5 = FUN_144e6ea40(*(undefined4 *)(lVar5 + 0x9c)), lVar5 != 0)) {
                uVar7 = AddressAt_40_144e6e9f0(lVar5);
                FUN_1404b8950(uVar7,0xfcad1011,lVar11 + 0xc,0x8000);
              }
              ReleaseGameString(aGStack_9c8);
              if (sStack_a06 == 0) {
                return;
              }
              if (lStack_a10 == 0) {
                return;
              }
              FreeGameMemory();
              return;
            }
            uVar9 = uVar9 + 1;
            lVar8 = lVar8 + 0x10;
          } while (uVar9 < *(uint *)(lVar6 + 0xc));
          uVar4 = *(uint *)(lVar5 + 4);
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < uVar4);
    }
  }
  return;
}

