/* 142325bb0 | Ghidra decompilation */

void FUN_142325bb0(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong *plVar5;
  longlong alStack_28 [2];
  
  plVar5 = (longlong *)(param_1 + 0x18);
  if (*plVar5 == 0) {
    return;
  }
  lVar3 = ReadGlobalU64_147bc7e60_1456f3630();
  lVar1 = *plVar5;
  if (lVar1 != 0) {
    iVar2 = FUN_1456f35b0(plVar5);
    if (iVar2 == 2) {
      InitObject_VTable_14630ec90_142a70ba0(alStack_28,lVar1);
      uVar4 = (**(code **)(alStack_28[0] + 0x18))(alStack_28);
      FUN_1406699b0(lVar3 + 0x198,alStack_28,uVar4);
    }
  }
  return;
}

