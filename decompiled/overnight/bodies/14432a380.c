/* 14432a380 | Ghidra decompilation */

undefined8 FUN_14432a380(undefined8 param_1,longlong *param_2)

{
  undefined8 uVar1;
  
  if (param_2 == (longlong *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x00014432a394. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*param_2 + 8))(param_2,0x4b2b22e6);
  return uVar1;
}

