/* 14296c230 | Ghidra decompilation */

void FUN_14296c230(longlong *param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong lVar9;
  
  lVar2 = *param_1;
  lVar7 = *(longlong *)(lVar2 + 0x40);
  if (lVar7 != 0) {
    lVar3 = FUN_144e63d10(*(undefined4 *)((*(ulonglong *)(lVar2 + 8) & 0xfffffffffffffff0) + 0x9c));
    if (lVar3 != 0) {
      lVar5 = (longlong)*(int *)(lVar3 + 0xb48);
      if (0 < lVar5) {
        lVar9 = lVar5 * 8;
        plVar8 = (longlong *)(lVar3 + 0xb40);
        plVar6 = plVar8;
        do {
          if (*plVar6 == lVar7) goto code_r0x000142969db9;
          plVar6 = plVar6 + 1;
          lVar9 = lVar9 + -8;
        } while (lVar9 != 0);
        plVar6 = (longlong *)(lVar3 + 0xb40 + lVar5 * 8);
code_r0x000142969db9:
        if (plVar6 != plVar8 + lVar5) {
          if ((int)((ulonglong)~((longlong)plVar6 - (longlong)plVar8) >> 3) != 0) {
            uVar4 = *(int *)(lVar3 + 0xb48) - 1;
            *(uint *)(lVar3 + 0xb48) = uVar4;
            *(undefined8 *)
             (lVar3 + 0xb40 +
             (longlong)(int)((ulonglong)((longlong)plVar6 - (longlong)plVar8) >> 3) * 8) =
                 *(undefined8 *)(lVar3 + 0xb40 + (ulonglong)uVar4 * 8);
            lVar7 = *(longlong *)(lVar2 + 0x40);
          }
        }
      }
    }
    FUN_1454352a0(lVar7);
    FUN_14542c750(*(undefined8 *)(*(longlong *)(lVar2 + 0x40) + 8),0);
    FUN_1451f3770(*(undefined8 *)(lVar2 + 0x40),0,1);
    puVar1 = *(undefined8 **)(lVar2 + 0x40);
    if (puVar1 != (undefined8 *)0x0) {
      (**(code **)*puVar1)(puVar1,1);
    }
    *(undefined8 *)(lVar2 + 0x40) = 0;
  }
  return;
}

