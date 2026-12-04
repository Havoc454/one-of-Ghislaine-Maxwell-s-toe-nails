/* 143efcc50 | Ghidra decompilation */

void FUN_143efcc50(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong *plVar8;
  ulonglong uVar9;
  ulonglong *puVar10;
  ulonglong uVar11;
  
  lVar2 = lRam00000001475eaea8;
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  lVar3 = param_2[1];
  if ((lVar3 != 0) && ((*(byte *)(lVar3 + 0x10) & 4) == 0)) {
    for (puVar10 = *(ulonglong **)(lVar3 + 0x30); puVar10 != (ulonglong *)0x0;
        puVar10 = (ulonglong *)(*puVar10 & 0xfffffffffffffff8)) {
      if (((uint)*puVar10 & 7) == 2) {
        if (*(char *)((longlong)puVar10 + 0x11) != -1) {
          puVar10 = *(ulonglong **)(param_2[1] + 0x30);
          goto code_r0x00014247325a;
        }
        break;
      }
    }
  }
  FUN_141b788d0();
  goto FUN_1406b9a90;
  while (puVar10 = (ulonglong *)(*puVar10 & 0xfffffffffffffff8), puVar10 != (ulonglong *)0x0) {
code_r0x00014247325a:
    if (((uint)*puVar10 & 7) == 2) break;
  }
  uVar9 = (ulonglong)*(byte *)((longlong)puVar10 + 0x11);
  lVar3 = lRam00000001475eaea8 + uVar9 * 0x48;
  AcquireRecursiveGameLock(lVar3);
  lVar2 = lVar2 + 0x28 + uVar9 * 0x48;
  lVar4 = *(longlong *)(lVar2 + 8);
  while (lVar7 = lVar4, lVar7 != lVar2) {
    lVar4 = *(longlong *)(lVar7 + 8);
    if (*(undefined8 **)(lVar7 + 0x10) == param_2) {
      lVar1 = lRam00000001475eaea8 + uVar9 * 0x48;
      lVar5 = *(longlong *)(lVar1 + 0x20);
      AcquireRecursiveGameLock(lVar1);
      lVar6 = *(longlong *)(lVar1 + 0x20);
      uVar11 = (lVar7 + 0x10) - lVar5 & 0xffffffffffffffc0;
      lVar7 = *(longlong *)(lVar6 + uVar11);
      plVar8 = *(longlong **)(lVar6 + 8 + uVar11);
      *(longlong **)(lVar7 + 8) = plVar8;
      *plVar8 = lVar7;
      *(undefined8 *)(lVar6 + uVar11) = 0;
      *(undefined8 *)(lVar6 + 8 + uVar11) = *(undefined8 *)(lVar1 + 0x38);
      *(ulonglong *)(lVar1 + 0x38) = lVar6 + uVar11;
      *(longlong *)(lVar1 + 0x40) = *(longlong *)(lVar1 + 0x40) + -1;
      FUN_144d9dab0(lVar1);
    }
  }
  FUN_144d9dab0(lVar3);
  FUN_141b788d0(param_2);
FUN_1406b9a90:
                    /* WARNING: Could not recover jumptable at 0x0001406b9a9b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*param_2)(param_2,1);
  return;
}

