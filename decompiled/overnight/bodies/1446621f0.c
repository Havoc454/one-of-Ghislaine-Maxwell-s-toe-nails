/* 1446621f0 | Ghidra decompilation */

void FUN_1446621f0(longlong *param_1)

{
  byte *pbVar1;
  longlong lVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  uint uVar7;
  longlong *plVar8;
  undefined4 uVar9;
  longlong *plVar10;
  longlong lVar11;
  longlong lStack_48;
  longlong *plStack_40;
  code *pcStack_38;
  code *pcStack_30;
  code *pcStack_28;
  
  lVar2 = *param_1;
  *(char *)(lVar2 + 0xdc) = *(char *)(lVar2 + 0xdc) + -1;
  lVar6 = *(longlong *)(lVar2 + 0x120);
  if (lVar6 != 0) {
    lVar5 = *(longlong *)(lVar2 + 0x10);
    uVar9 = *(undefined4 *)(lVar5 + 0x9c);
    lVar4 = FUN_144eda700(uVar9);
    if (lVar4 != 0) {
      *(undefined8 *)(lVar4 + 0x608) = 0;
      uVar9 = *(undefined4 *)(lVar5 + 0x9c);
      lVar6 = *(longlong *)(lVar2 + 0x120);
    }
    lVar5 = FUN_144e63d10(uVar9);
    lVar4 = (longlong)*(int *)(lVar5 + 0xb48);
    if (0 < lVar4) {
      lVar11 = lVar4 * 8;
      plVar10 = (longlong *)(lVar5 + 0xb40);
      plVar8 = plVar10;
      do {
        if (*plVar8 == lVar6) goto code_r0x00014466228e;
        plVar8 = plVar8 + 1;
        lVar11 = lVar11 + -8;
      } while (lVar11 != 0);
      plVar8 = (longlong *)(lVar5 + 0xb40 + lVar4 * 8);
code_r0x00014466228e:
      if ((plVar8 != plVar10 + lVar4) &&
         ((int)((ulonglong)~((longlong)plVar8 - (longlong)plVar10) >> 3) != 0)) {
        uVar7 = *(int *)(lVar5 + 0xb48) - 1;
        *(uint *)(lVar5 + 0xb48) = uVar7;
        *(undefined8 *)
         (lVar5 + 0xb40 +
         (longlong)(int)((ulonglong)((longlong)plVar8 - (longlong)plVar10) >> 3) * 8) =
             *(undefined8 *)(lVar5 + 0xb40 + (ulonglong)uVar7 * 8);
      }
    }
    if (*(longlong *)(lVar2 + 0x2c0) != 0) {
      lVar6 = FUN_144eda700(*(undefined4 *)(*(longlong *)(lVar2 + 0x2c0) + 0x9c));
      if (lVar6 != 0) {
        plStack_40 = &lStack_48;
        pcStack_38 = FUN_144662360;
        pcStack_30 = FUN_1401167b0;
        pcStack_28 = NoOp_140004380;
        lStack_48 = lVar6;
        FUN_1402e5b80(4);
      }
    }
    pbVar1 = (byte *)(*(longlong *)(lVar2 + 0x120) + 0x154);
    *pbVar1 = *pbVar1 | 0x10;
    FUN_1454352a0();
    puVar3 = *(undefined8 **)(lVar2 + 0x120);
    if (puVar3 != (undefined8 *)0x0) {
      (**(code **)*puVar3)(puVar3,1);
    }
    *(undefined8 *)(lVar2 + 0x120) = 0;
  }
  return;
}

