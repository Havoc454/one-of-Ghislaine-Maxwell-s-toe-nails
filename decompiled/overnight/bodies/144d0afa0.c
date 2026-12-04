/* 144d0afa0 | Ghidra decompilation */

void FUN_144d0afa0(undefined8 param_1,undefined8 param_2,longlong param_3,undefined8 param_4,
                  uint param_5,uint *param_6)

{
  int *piVar1;
  undefined8 *puVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  char cVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  undefined8 uVar11;
  longlong lVar12;
  ulonglong uVar13;
  uint auStack_68 [2];
  longlong lStack_60;
  longlong lStack_48;
  
  lVar4 = *(longlong *)(param_3 + 0x10);
  lVar5 = *(longlong *)(lVar4 + 0x50);
  lVar7 = FUN_140d64af0(*(undefined8 *)(lVar4 + 0x28));
  lVar12 = *(longlong *)(lVar4 + 0x28);
  lVar7 = *(longlong *)(lVar7 + 0x28);
  lVar8 = FUN_140d04ce0(*(undefined4 *)(lVar12 + 0x80),
                        *(undefined8 *)(*(longlong *)(lVar12 + 0x98) + 0x48));
  if (lVar8 == 0) {
    lVar12 = 0;
  }
  else {
    InitObject_VTable_146730050_141b76bf0(lVar8,lVar12);
    lVar12 = lVar8;
  }
  auStack_68[0] = 0;
  lStack_60 = 0;
  FUN_140d04cd0(auStack_68,lVar12);
  FUN_145490090(param_4,auStack_68);
  if (9 < (auStack_68[0] & 0x1e)) {
    if ((auStack_68[0] >> 9 & 1) == 0) {
      FUN_145282af0();
    }
    else {
      FUN_141a1bbd0(auStack_68);
    }
  }
  lVar12 = lVar8 + 0x40;
  FUN_144d11430(lVar12,lVar4 + 0x40);
  if (param_5 != 0) {
    uVar13 = (ulonglong)param_5;
    lStack_48 = lVar8 + 0x58;
    do {
      uVar3 = *param_6;
      uVar11 = *(undefined8 *)(param_6 + 4);
      lVar9 = FUN_1453f0c50(lVar5,uVar3,uVar11);
      lVar10 = FUN_140d64a50(lVar5,uVar3,uVar11);
      if ((*(byte *)(lVar9 + 0x88) & 1) == 0) {
        uVar11 = FUN_140d64a50(*(undefined8 *)(lVar4 + 0x50),*param_6,*(undefined8 *)(param_6 + 4));
        cVar6 = FUN_140d64990(lVar7,uVar11);
        if (cVar6 == '\0') {
code_r0x000144d113a4:
          lVar4 = *(longlong *)(lVar4 + 0x50);
          FUN_1417f52e0(auStack_68,0x40a,*(undefined8 *)(*(longlong *)(lVar4 + 0x10) + 0x218));
          FUN_1445df7b0(lVar4,auStack_68);
code_r0x000144d11408:
          piVar1 = (int *)(lStack_60 + 0x18);
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            FUN_140d0a190();
            return;
          }
          return;
        }
        FUN_141848cd0(lVar12,auStack_68);
        if ((char)auStack_68[0] == '\x01') {
          FUN_141496eb0(lStack_48,*(undefined8 *)(lVar8 + 0x70),*(longlong *)(lVar8 + 0x60) + 1);
          lVar9 = *(longlong *)(lVar8 + 0x58);
          lVar10 = *(longlong *)(lVar8 + 0x60) * 0x20;
          *(uint *)(lVar9 + -0x20 + lVar10) = *param_6;
          *(undefined8 *)(lVar9 + -0x18 + lVar10) = *(undefined8 *)(param_6 + 2);
          uVar11 = *(undefined8 *)(param_6 + 6);
          puVar2 = (undefined8 *)(lVar9 + -0x10 + lVar10);
          *puVar2 = *(undefined8 *)(param_6 + 4);
          puVar2[1] = uVar11;
          if (9 < (*param_6 & 0x1e)) {
            if ((*param_6 >> 9 & 1) == 0) {
              FUN_145490100(param_6);
            }
            else {
              FUN_140d069b0(*(undefined8 *)(param_6 + 2));
            }
          }
        }
      }
      else {
        cVar6 = FUN_140d64990(*(undefined8 *)(lVar5 + 0x248),lVar10);
        if (cVar6 != '\0') {
          lVar4 = *(longlong *)(lVar4 + 0x50);
          FUN_1417f52e0(auStack_68,0x3e9,*(undefined8 *)(*(longlong *)(lVar4 + 0x10) + 0x218));
          FUN_1445e1130(lVar4,auStack_68);
          goto code_r0x000144d11408;
        }
        if (lVar7 != lVar10) goto code_r0x000144d113a4;
        FUN_144d11430(lVar12,*(longlong *)(param_6 + 4) + 0x40);
      }
      param_6 = param_6 + 8;
      uVar13 = uVar13 - 1;
    } while (uVar13 != 0);
  }
  return;
}

