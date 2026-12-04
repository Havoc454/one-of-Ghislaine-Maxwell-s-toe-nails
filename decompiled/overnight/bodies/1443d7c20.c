/* 1443d7c20 | Ghidra decompilation */

void thunk_FUN_1443d7c70(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4
                        )

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 unaff_RSI;
  
  lVar2 = (longlong)iRam0000000149ce48b0 * 0x38;
  lVar3 = FUN_144da31b0(lVar2 + 0x149ce4840);
  if (lVar3 != 0) {
    JumpTo_14530d580_14530d570();
    FUN_143e42000(*(undefined4 *)(lVar2 + 0x149ce4874));
  }
  uVar1 = FUN_144da31b0();
  FUN_1452522e0(uVar1,0x7585d45d,param_3,param_4,unaff_RSI);
  if (*(longlong *)(lVar2 + 0x149ce4848) != 0) {
    FUN_144ee9b80();
  }
  *(undefined4 *)(lVar2 + 0x149ce4868) = 0;
  return;
}

