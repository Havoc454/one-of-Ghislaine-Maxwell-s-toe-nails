/* 141963590 | Ghidra decompilation */

void FUN_141963590(longlong *param_1,int param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  if ((char)param_1[0x20] == '\0') {
    lVar1 = param_1[0x35];
    *(undefined1 *)(lVar1 + 0x18) = 0;
    *(undefined8 *)(lVar1 + 0x10) = 0;
    *(int *)(lVar1 + 0x1c) = param_2;
    if (param_2 != 0) {
      puVar2 = (undefined8 *)*param_1;
      *(undefined4 *)(puVar2 + 5) = 4;
                    /* WARNING: Could not recover jumptable at 0x0001419635c9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar2)();
      return;
    }
    *(code **)(lVar1 + 8) = FUN_1400fd960;
  }
  return;
}

