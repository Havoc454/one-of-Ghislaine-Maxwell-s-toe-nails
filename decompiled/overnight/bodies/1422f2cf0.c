/* 1422f2cf0 | Ghidra decompilation */

void FUN_1422f2cf0(undefined8 param_1,undefined8 *param_2)

{
  ushort uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  
  *param_2 = &UNK_1461adc00;
  lVar3 = param_2[1];
  uVar1 = *(ushort *)(param_2 + 2);
  if (uVar1 != 0) {
    lVar4 = 0;
    do {
      puVar2 = *(undefined8 **)(lVar3 + lVar4);
      if (puVar2 != (undefined8 *)0x0) {
        (**(code **)*puVar2)(puVar2,1);
      }
      lVar4 = lVar4 + 8;
    } while ((ulonglong)uVar1 * 8 != lVar4);
    lVar3 = param_2[1];
  }
  FUN_145507240(lVar3);
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  return;
}

