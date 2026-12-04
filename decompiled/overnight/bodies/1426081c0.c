/* 1426081c0 | Ghidra decompilation */

void FUN_1426081c0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,char param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined8 *)*param_1;
  if (param_4 == '\0') {
    uVar2 = 8;
  }
  else {
    *puVar1 = param_3;
    uVar2 = 7;
    puVar1 = (undefined8 *)*param_1;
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

