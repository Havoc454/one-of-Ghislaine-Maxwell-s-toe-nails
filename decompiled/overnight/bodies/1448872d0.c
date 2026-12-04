/* 1448872d0 | Ghidra decompilation */

void FUN_1448872d0(undefined8 *param_1,undefined8 param_2,longlong param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  longlong *plVar4;
  longlong *plVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  longlong lVar8;
  
  plVar5 = (longlong *)*param_1;
  uVar6 = *(undefined4 *)(param_3 + 0x9c);
  lVar8 = FUN_140bb8540(uVar6);
  if (lVar8 != 0) {
    *(byte *)(lVar8 + 0x10) = *(byte *)(lVar8 + 0x10) | 8;
    uVar6 = *(undefined4 *)(param_3 + 0x9c);
  }
  lVar8 = FUN_144e591d0(uVar6);
  if (lVar8 != 0) {
    *(byte *)(lVar8 + 0x10) = *(byte *)(lVar8 + 0x10) | 0x10;
    uVar6 = *(undefined4 *)(param_3 + 0x9c);
  }
  lVar8 = FUN_144ef6280(uVar6);
  if (lVar8 != 0) {
    *(byte *)(lVar8 + 0x22) = *(byte *)(lVar8 + 0x22) & 0xfe;
  }
  JumpTo_140cdd5c0_140cdd5b0(param_3,7);
  uVar6 = *(undefined4 *)(param_3 + 0x9c);
  lVar8 = FUN_144fdf400(uVar6);
  if (lVar8 != 0) {
    uVar6 = FUN_140dfcc20(*(undefined8 *)(lVar8 + 8));
    FUN_140dfcf70(lVar8,uVar6);
    uVar6 = *(undefined4 *)(param_3 + 0x9c);
  }
  FUN_142086190(uVar6);
  lVar8 = FUN_1450bb780(*(undefined4 *)(param_3 + 0x9c));
  if (lVar8 != 0) {
    FUN_1415a7a10(*(undefined8 *)(lVar8 + 8),0x14ab440c8);
  }
  if (*(int *)(plVar5[1] + 0xa8) != 0) {
    FUN_140d91ee0(param_3,*(int *)(plVar5[1] + 0xa8),0);
  }
  *(undefined4 *)(plVar5 + 0x88) = 0xffffffff;
  FUN_140ce9d70(plVar5,param_3,1,1,0);
  uVar2 = *(uint *)(plVar5 + 0x22);
  uVar7 = (ulonglong)uVar2 & 0x1ffff;
  if ((((uVar7 == 0x1ffff) ||
       (plVar4 = *(longlong **)((ulonglong)(uVar2 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
       plVar4 == (longlong *)0x0)) ||
      (uVar3 = *(uint *)(plVar4[5] + uVar7 * 4), (uVar3 >> 0x11 & 0x3ff) != uVar2 >> 0x16)) ||
     ((((uVar3 & *(uint *)(plVar4 + 6)) != *(uint *)(plVar4 + 6) || (*plVar4 == 0)) ||
      (lVar8 = FUN_144eda390(*(undefined4 *)
                              (*plVar4 + 0x9c + (ulonglong)(uint)((int)uVar7 * (int)plVar4[1]))),
      lVar8 == 0)))) {
    FUN_1418d3c60(plVar5,0);
  }
  else {
    cVar1 = *(char *)(lVar8 + 0xfc);
    FUN_1418d3c60(plVar5,0);
    if ('\0' < cVar1) {
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0001418d3c3e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar5 + 0x218))(plVar5);
  return;
}

