/* 142273f10 | Ghidra decompilation */

void FUN_142273f10(undefined8 param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar1 = *param_2;
  if ((ulonglong)*(ushort *)((longlong)param_2 + 10) != 0) {
    lVar3 = (ulonglong)*(ushort *)((longlong)param_2 + 10) * 0x1f0;
    lVar2 = lVar1;
    do {
      FUN_142273a50(lVar2);
      lVar2 = lVar2 + 0x1f0;
      lVar3 = lVar3 + -0x1f0;
    } while (lVar3 != 0);
  }
  if (lVar1 != 0) {
    FreeGameMemory(lVar1);
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  return;
}

