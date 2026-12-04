/* 1424a0930 | Ghidra decompilation */

void FUN_1424a0930(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 unaff_RSI;
  longlong lVar3;
  
  puVar1 = *(undefined8 **)(param_2 + 8);
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
    *(undefined8 *)(param_2 + 8) = 0;
  }
  puVar1 = *(undefined8 **)(param_2 + 0x10);
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
    *(undefined8 *)(param_2 + 0x10) = 0;
  }
  lVar3 = *(longlong *)(param_2 + 0x78);
  if ((ulonglong)*(uint *)(param_2 + 0x74) != 0) {
    lVar2 = (ulonglong)*(uint *)(param_2 + 0x74) << 5;
    do {
      FUN_140bac2b0(lVar3);
      lVar3 = lVar3 + 0x20;
      lVar2 = lVar2 + -0x20;
    } while (lVar2 != 0);
    lVar3 = *(longlong *)(param_2 + 0x78);
  }
  *(undefined4 *)(param_2 + 0x74) = 0;
  if (lVar3 != 0) {
    FreeGameMemory(lVar3);
  }
  *(undefined4 *)(param_2 + 0x70) = 0;
  *(undefined8 *)(param_2 + 0x78) = 0;
  puVar1 = *(undefined8 **)(param_2 + 0x58);
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1,param_3,param_4,unaff_RSI);
    *(undefined8 *)(param_2 + 0x58) = 0;
  }
  return;
}

