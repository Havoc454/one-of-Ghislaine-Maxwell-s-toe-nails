/* 1403df6e0 | Ghidra decompilation */

undefined8 thunk_FUN_1403df6f0(longlong *param_1)

{
  char cVar1;
  longlong lVar2;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  
  cVar1 = (**(code **)(*(longlong *)param_1[4] + 0x80))
                    ((longlong *)param_1[4],&ModelTagMask_DynamicMapSceneOwner);
  if (cVar1 != '\0') {
    (**(code **)(*param_1 + 0x78))(param_1,&uStack_28);
    uStack_38 = uStack_28;
    uStack_30 = uStack_20;
    Call_145258970_145335670(&uStack_38,&uStack_40);
    lVar2 = FUN_1418750d0(uStack_40);
    if (lVar2 != 0) {
      return 3;
    }
  }
  return 2;
}

