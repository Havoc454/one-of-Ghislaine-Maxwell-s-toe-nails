/* 142a81e20 | Ghidra decompilation */

void FUN_142a81e20(undefined8 param_1,longlong *param_2)

{
  undefined1 uStack_29;
  undefined1 *puStack_28;
  code *pcStack_20;
  code *pcStack_18;
  code *pcStack_10;
  
  puStack_28 = &uStack_29;
  pcStack_20 = FUN_142a37c70;
  pcStack_18 = NoOp_140004380;
  pcStack_10 = NoOp_140004380;
  FUN_14195c340();
  if (param_2[0x12] != 0) {
    FUN_14195c540();
  }
  if (param_2[0xf] != 0) {
    FUN_14195c410();
  }
  FUN_1419e9770(param_2);
  *(undefined4 *)((longlong)param_2 + 0x134) = 0;
  (**(code **)(*param_2 + 0x40))(param_2);
  return;
}

