/* 1458bea80 | Ghidra decompilation */

void FUN_1458bea80(longlong *param_1,char param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined8 *)*param_1;
  if (param_2 == '\0') {
    uVar2 = 8;
  }
  else {
    uVar2 = 6;
    if (*(int *)(puVar1 + 3) != 5) {
      return;
    }
  }
  *(undefined4 *)(puVar1 + 3) = uVar2;
  if ((code *)puVar1[0xe] == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001458beacd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)puVar1[0xe])
            ((longlong)puVar1 + 0x2fU & 0xfffffffffffffff0,*(undefined4 *)(puVar1 + 1),uVar2,*puVar1
            );
  return;
}

