/* 144d0b3f0 | Ghidra decompilation */

void FUN_144d0b3f0(undefined8 param_1,undefined8 param_2,longlong param_3,undefined8 param_4,
                  uint param_5,longlong param_6)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  char cVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  uint auStack_80 [2];
  longlong lStack_78;
  longlong lStack_60;
  longlong lStack_58;
  longlong lStack_50;
  ulonglong uStack_48;
  
  lVar4 = *(longlong *)(param_3 + 0x10);
  lVar5 = *(longlong *)(lVar4 + 0x50);
  lVar9 = FUN_140d64af0(*(undefined8 *)(lVar4 + 0x28));
  lVar10 = *(longlong *)(lVar4 + 0x28);
  lStack_50 = *(longlong *)(lVar9 + 0x28);
  lVar9 = FUN_140d04ce0(*(undefined4 *)(lVar10 + 0x80),
                        *(undefined8 *)(*(longlong *)(lVar10 + 0x98) + 0x48));
  if (lVar9 == 0) {
    lVar10 = 0;
  }
  else {
    InitObject_VTable_146730350_14588e5f0(lVar9,lVar10);
    lVar10 = lVar9;
  }
  auStack_80[0] = 0;
  lStack_78 = 0;
  FUN_140d04cd0(auStack_80,lVar10);
  FUN_145490090(param_4,auStack_80);
  if (9 < (auStack_80[0] & 0x1e)) {
    if ((auStack_80[0] >> 9 & 1) == 0) {
      FUN_145282af0();
    }
    else {
      FUN_141a1bbd0(auStack_80);
    }
  }
  lStack_58 = lVar9 + 0x40;
  FUN_141848cd0(lStack_58,auStack_80);
  if (((char)auStack_80[0] == '\x01') && (*(int *)(lVar4 + 0x60) != 0)) {
    lVar10 = *(longlong *)(lVar9 + 0x60);
    uVar13 = 0;
    do {
      lVar6 = *(longlong *)(lVar4 + 0x58);
      FUN_14583c8b0(lVar9 + 0x58,*(undefined8 *)(lVar9 + 0x70),lVar10 + 1);
      lVar11 = uVar13 * 4;
      lVar10 = *(longlong *)(lVar9 + 0x60);
      uVar13 = uVar13 + 1;
      *(undefined4 *)(*(longlong *)(lVar9 + 0x58) + -4 + lVar10 * 4) =
           *(undefined4 *)(lVar6 + lVar11);
    } while (uVar13 < *(uint *)(lVar4 + 0x60));
  }
  if (param_5 != 0) {
    uVar13 = 0;
    lStack_60 = lVar9 + 0x58;
    uStack_48 = (ulonglong)param_5;
    do {
      lVar10 = uVar13 * 0x20;
      uVar3 = *(undefined4 *)(param_6 + lVar10);
      uVar12 = *(undefined8 *)(param_6 + 0x10 + lVar10);
      puVar2 = (undefined4 *)(param_6 + lVar10);
      lVar10 = FUN_1453f0c50(lVar5,uVar3,uVar12);
      lVar11 = FUN_140d64a50(lVar5,uVar3,uVar12);
      if ((*(byte *)(lVar10 + 0x88) & 1) == 0) {
        uVar12 = FUN_140d64a50(*(undefined8 *)(lVar4 + 0x50),*puVar2,*(undefined8 *)(puVar2 + 4));
        cVar8 = FUN_140d64990(lStack_50,uVar12);
        if (cVar8 == '\0') {
code_r0x000144d0e311:
          lVar4 = *(longlong *)(lVar4 + 0x50);
          FUN_1417f52e0(auStack_80,0x40a,*(undefined8 *)(*(longlong *)(lVar4 + 0x10) + 0x218));
          FUN_1445df7b0(lVar4,auStack_80);
code_r0x000144d0e375:
          piVar1 = (int *)(lStack_78 + 0x18);
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            FUN_140d0a190();
            return;
          }
          return;
        }
        uVar3 = puVar2[4];
        FUN_141848cd0(lStack_58,auStack_80);
        if ((char)auStack_80[0] == '\x01') {
          FUN_14583c8b0(lStack_60,*(undefined8 *)(lVar9 + 0x70),*(longlong *)(lVar9 + 0x60) + 1);
          *(undefined4 *)(*(longlong *)(lVar9 + 0x58) + -4 + *(longlong *)(lVar9 + 0x60) * 4) =
               uVar3;
        }
      }
      else {
        cVar8 = FUN_140d64990(*(undefined8 *)(lVar5 + 0x248),lVar11);
        if (cVar8 != '\0') {
          lVar4 = *(longlong *)(lVar4 + 0x50);
          FUN_1417f52e0(auStack_80,0x3e9,*(undefined8 *)(*(longlong *)(lVar4 + 0x10) + 0x218));
          FUN_1445e1130(lVar4,auStack_80);
          goto code_r0x000144d0e375;
        }
        if (lStack_50 != lVar11) goto code_r0x000144d0e311;
        lVar10 = *(longlong *)(puVar2 + 4);
        FUN_141848cd0(lStack_58,auStack_80);
        if (((char)auStack_80[0] == '\x01') && (*(int *)(lVar10 + 0x60) != 0)) {
          lVar11 = *(longlong *)(lVar9 + 0x60);
          uVar14 = 0;
          do {
            lVar7 = *(longlong *)(lVar10 + 0x58);
            FUN_14583c8b0(lStack_60,*(undefined8 *)(lVar9 + 0x70),lVar11 + 1);
            lVar6 = uVar14 * 4;
            lVar11 = *(longlong *)(lVar9 + 0x60);
            uVar14 = uVar14 + 1;
            *(undefined4 *)(*(longlong *)(lVar9 + 0x58) + -4 + lVar11 * 4) =
                 *(undefined4 *)(lVar7 + lVar6);
          } while (uVar14 < *(uint *)(lVar10 + 0x60));
        }
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 != uStack_48);
  }
  return;
}

