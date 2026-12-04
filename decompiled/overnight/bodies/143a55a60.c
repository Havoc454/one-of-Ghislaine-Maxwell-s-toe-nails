/* 143a55a60 | Ghidra decompilation */

void FUN_143a55a60(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  char cVar4;
  longlong lVar5;
  float fVar6;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar7 [12];
  int iStack_1c;
  
  uVar2 = *(undefined8 *)(param_2 + 8);
  if (*(longlong *)(param_1 + 0x10) != 0 &&
      *(longlong *)(*(longlong *)(param_1 + 0x6b8) + 0x50) != 0) {
    cVar4 = FUN_144da28f0(*(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x9c));
    if (cVar4 != '\0') {
      lVar5 = ReadGlobalU64_1499fece8_145073c10();
      cVar4 = FUN_144e6be10(lVar5);
      if (cVar4 != '\0') {
        FUN_1403c6660(uVar2,&iStack_1c);
        if ((iStack_1c != 0) && (plVar1 = *(longlong **)(lVar5 + 0x910), plVar1 != (longlong *)0x0))
        {
          cVar4 = (**(code **)(*plVar1 + 8))(plVar1,0x1f13c983);
          if (cVar4 == '\0') {
            fVar6 = (float)FUN_1431a8110(uVar2);
            auVar7 = extraout_var_00;
          }
          else {
            fVar6 = (float)FUN_1403c6620();
            auVar7 = extraout_var;
          }
          if (1e-06 < fVar6) {
            auVar3._4_12_ = auVar7;
            auVar3._0_4_ = fVar6;
            FUN_14030a660(plVar1,iStack_1c,auVar3._0_8_,1,0);
          }
        }
      }
      return;
    }
  }
  return;
}

