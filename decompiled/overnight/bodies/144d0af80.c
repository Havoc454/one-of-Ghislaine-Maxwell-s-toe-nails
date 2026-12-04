/* 144d0af80 | Ghidra decompilation */

void FUN_144d0af80(undefined8 param_1,undefined8 param_2,longlong param_3,uint *param_4,uint param_5
                  ,longlong param_6)

{
  longlong *plVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined4 *puVar9;
  char cStack_61;
  uint auStack_60 [2];
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  lVar3 = *(longlong *)(param_3 + 0x10);
  lVar5 = FUN_140d64af0(*(undefined8 *)(lVar3 + 0x28));
  uVar4 = *(undefined8 *)(*(longlong *)(lVar5 + 0x28) + 0xd8);
  FUN_141848cd0(lVar3 + 0x40,auStack_60);
  if (((char)auStack_60[0] != '\0') &&
     (FUN_144d0e4d0(lVar3 + 0x40,&cStack_61,param_5,param_6,uVar4), cStack_61 == '\x01')) {
    uVar6 = *(ulonglong *)(lVar3 + 0x60);
    uVar8 = (ulonglong)param_5;
    plVar1 = (longlong *)(lVar3 + 0x58);
    FUN_141496eb0(plVar1,*(undefined8 *)(lVar3 + 0x70),uVar6 + uVar8);
    if (uVar6 < uVar6 + uVar8) {
      puVar9 = (undefined4 *)(uVar6 * 0x20 + *plVar1);
      uVar6 = uVar8;
      do {
        if (puVar9 != (undefined4 *)0x0) {
          *puVar9 = 0;
          *(undefined8 *)(puVar9 + 2) = 0;
        }
        puVar9 = puVar9 + 8;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
    lVar5 = *(longlong *)(lVar3 + 0x60) - uVar8;
    if (lVar5 != 0) {
      Import_memmove_145f40570(uVar8 * 0x20 + *plVar1,*plVar1,lVar5 * 0x20);
    }
    if (param_5 != 0) {
      lVar5 = *plVar1;
      if (lVar5 != 0) {
        lVar7 = 0;
        while( true ) {
          if (lVar5 != 0) {
            *(undefined4 *)(lVar5 + lVar7) = 0;
            *(undefined8 *)(lVar5 + 8 + lVar7) = 0;
          }
          if (uVar8 * 0x20 + -0x20 == lVar7) break;
          lVar5 = *plVar1;
          lVar7 = lVar7 + 0x20;
        }
      }
      lVar5 = 0;
      do {
        auStack_60[0] = *(uint *)(param_6 + lVar5);
        uStack_58 = *(undefined8 *)(param_6 + 8 + lVar5);
        puVar2 = (undefined8 *)(param_6 + 0x10 + lVar5);
        uStack_50 = *puVar2;
        uStack_48 = puVar2[1];
        if (9 < (auStack_60[0] & 0x1e)) {
          if ((auStack_60[0] >> 9 & 1) == 0) {
            FUN_145490100(param_6 + lVar5);
          }
          else {
            FUN_140d069b0();
          }
        }
        FUN_145490090(*plVar1 + lVar5,auStack_60);
        if (9 < (auStack_60[0] & 0x1e)) {
          if ((auStack_60[0] >> 9 & 1) == 0) {
            FUN_145282af0();
          }
          else {
            FUN_141a1bbd0(auStack_60);
          }
        }
        lVar5 = lVar5 + 0x20;
      } while (uVar8 * 0x20 != lVar5);
    }
  }
  uVar4 = *(undefined8 *)(lVar3 + 0x60);
  if (9 < (*param_4 & 0x1e)) {
    if ((*param_4 >> 9 & 1) == 0) {
      FUN_145282af0();
    }
    else {
      FUN_141a1bbd0(param_4);
    }
  }
  *param_4 = *param_4 & 0xffffffe0 | 3;
  param_4[4] = (uint)uVar4;
  return;
}

