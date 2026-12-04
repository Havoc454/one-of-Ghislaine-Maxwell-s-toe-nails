/* 144d0aa90 | Ghidra decompilation */

void FUN_144d0aa90(undefined8 param_1,undefined8 param_2,longlong param_3,undefined8 param_4,
                  uint param_5,longlong param_6)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char cVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  longlong lVar11;
  ulonglong uVar12;
  uint auStack_90 [2];
  longlong lStack_88;
  longlong lStack_70;
  longlong lStack_68;
  longlong lStack_60;
  ulonglong uStack_58;
  longlong lStack_50;
  longlong lStack_48;
  
  lVar6 = *(longlong *)(param_3 + 0x10);
  lStack_48 = param_6;
  lVar11 = *(longlong *)(lVar6 + 0x50);
  lVar5 = FUN_140d64af0(*(undefined8 *)(lVar6 + 0x28));
  lVar7 = *(longlong *)(lVar6 + 0x28);
  lStack_68 = *(longlong *)(lVar5 + 0x28);
  lVar5 = FUN_140d04ce0(*(undefined4 *)(lVar7 + 0x80),
                        *(undefined8 *)(*(longlong *)(lVar7 + 0x98) + 0x48));
  if (lVar5 == 0) {
    lVar7 = 0;
  }
  else {
    InitObject_VTable_14672fdc0_141ac9710(lVar5,lVar7);
    lVar7 = lVar5;
  }
  auStack_90[0] = 0;
  lStack_88 = 0;
  FUN_140d04cd0(auStack_90,lVar7);
  FUN_145490090(param_4,auStack_90);
  if (9 < (auStack_90[0] & 0x1e)) {
    if ((auStack_90[0] >> 9 & 1) == 0) {
      FUN_145282af0();
    }
    else {
      FUN_141a1bbd0(auStack_90);
    }
  }
  lStack_70 = lVar5 + 0x40;
  lStack_50 = lVar11;
  FUN_141848cd0(lStack_70,auStack_90);
  if (((char)auStack_90[0] == '\x01') && (*(int *)(lVar6 + 0x60) != 0)) {
    lVar11 = *(longlong *)(lVar5 + 0x60);
    uVar10 = 0;
    do {
      lVar8 = *(longlong *)(lVar6 + 0x58);
      FUN_145f3b810(lVar5 + 0x58,*(undefined8 *)(lVar5 + 0x70),lVar11 + 1);
      lVar7 = uVar10 * 4;
      lVar11 = *(longlong *)(lVar5 + 0x60);
      uVar10 = uVar10 + 1;
      *(undefined4 *)(*(longlong *)(lVar5 + 0x58) + -4 + lVar11 * 4) =
           *(undefined4 *)(lVar8 + lVar7);
    } while (uVar10 < *(uint *)(lVar6 + 0x60));
  }
  if (param_5 != 0) {
    uStack_58 = (ulonglong)param_5;
    uVar10 = 0;
    lStack_60 = lVar6;
    do {
      lVar11 = lStack_50;
      lVar6 = uVar10 * 0x20;
      uVar3 = *(undefined4 *)(lStack_48 + lVar6);
      uVar9 = *(undefined8 *)(lStack_48 + 0x10 + lVar6);
      puVar2 = (undefined4 *)(lStack_48 + lVar6);
      lVar7 = FUN_1453f0c50(lStack_50,uVar3,uVar9);
      lVar8 = FUN_140d64a50(lVar11,uVar3,uVar9);
      lVar6 = lStack_60;
      if ((*(byte *)(lVar7 + 0x88) & 1) == 0) {
        uVar9 = FUN_140d64a50(*(undefined8 *)(lStack_60 + 0x50),*puVar2,*(undefined8 *)(puVar2 + 4))
        ;
        cVar4 = FUN_140d64990(lStack_68,uVar9);
        if (cVar4 == '\0') {
          lVar6 = *(longlong *)(lVar6 + 0x50);
code_r0x000144d136fa:
          FUN_1417f52e0(auStack_90,0x40a,*(undefined8 *)(*(longlong *)(lVar6 + 0x10) + 0x218));
          FUN_1445df7b0(lVar6,auStack_90);
code_r0x000144d13722:
          piVar1 = (int *)(lStack_88 + 0x18);
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            FUN_140d0a190();
            return;
          }
          return;
        }
        uVar3 = puVar2[4];
        FUN_141848cd0(lStack_70,auStack_90);
        if ((char)auStack_90[0] == '\x01') {
          FUN_145f3b810(lVar5 + 0x58,*(undefined8 *)(lVar5 + 0x70),*(longlong *)(lVar5 + 0x60) + 1);
          *(undefined4 *)(*(longlong *)(lVar5 + 0x58) + -4 + *(longlong *)(lVar5 + 0x60) * 4) =
               uVar3;
        }
      }
      else {
        cVar4 = FUN_140d64990(*(undefined8 *)(lVar11 + 0x248),lVar8);
        if (cVar4 != '\0') {
          lVar6 = *(longlong *)(lStack_60 + 0x50);
          FUN_1417f52e0(auStack_90,0x3e9,*(undefined8 *)(*(longlong *)(lVar6 + 0x10) + 0x218));
          FUN_1445e1130(lVar6,auStack_90);
          goto code_r0x000144d13722;
        }
        if (lStack_68 != lVar8) {
          lVar6 = *(longlong *)(lStack_60 + 0x50);
          goto code_r0x000144d136fa;
        }
        lVar6 = *(longlong *)(puVar2 + 4);
        FUN_141848cd0(lStack_70,auStack_90);
        if (((char)auStack_90[0] == '\x01') && (*(int *)(lVar6 + 0x60) != 0)) {
          lVar11 = *(longlong *)(lVar5 + 0x60);
          uVar12 = 0;
          do {
            lVar8 = *(longlong *)(lVar6 + 0x58);
            FUN_145f3b810(lVar5 + 0x58,*(undefined8 *)(lVar5 + 0x70),lVar11 + 1);
            lVar7 = uVar12 * 4;
            lVar11 = *(longlong *)(lVar5 + 0x60);
            uVar12 = uVar12 + 1;
            *(undefined4 *)(*(longlong *)(lVar5 + 0x58) + -4 + lVar11 * 4) =
                 *(undefined4 *)(lVar8 + lVar7);
          } while (uVar12 < *(uint *)(lVar6 + 0x60));
        }
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 != uStack_58);
  }
  return;
}

