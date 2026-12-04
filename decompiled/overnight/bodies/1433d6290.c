/* 1433d6290 | Ghidra decompilation */

void FUN_1433d6290(undefined8 param_1,longlong param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  GameString16 *value;
  longlong lVar5;
  
  uVar1 = *(uint *)(param_2 + 0x34);
  if ((ulonglong)uVar1 != 0) {
    lVar2 = *(longlong *)(param_2 + 0x38);
    lVar5 = 0;
    do {
      plVar3 = *(longlong **)(lVar2 + lVar5);
      if (plVar3 != (longlong *)0x0) {
        puVar4 = (undefined8 *)*plVar3;
        if (puVar4 != (undefined8 *)0x0) {
          (**(code **)*puVar4)(puVar4,1);
        }
        FreeGameMemory(plVar3,0x20);
      }
      lVar5 = lVar5 + 8;
    } while ((ulonglong)uVar1 * 8 != lVar5);
  }
  lVar2 = *(longlong *)(param_2 + 0x28);
  if (lVar2 != 0) {
    value = *(GameString16 **)(lVar2 + 0x18);
    if ((ulonglong)*(uint *)(lVar2 + 0x14) != 0) {
      lVar5 = (ulonglong)*(uint *)(lVar2 + 0x14) * 0x18;
      do {
        ReleaseGameString(value);
        value = (GameString16 *)((longlong)value + 0x18);
        lVar5 = lVar5 + -0x18;
      } while (lVar5 != 0);
      value = *(GameString16 **)(lVar2 + 0x18);
    }
    *(undefined4 *)(lVar2 + 0x14) = 0;
    if (value != (GameString16 *)0x0) {
      FreeGameMemory(value);
    }
    FreeGameMemory(lVar2,0x20);
  }
  if (*(longlong *)(param_2 + 0x40) != 0) {
    FreeGameMemory(*(longlong *)(param_2 + 0x40),0xc);
  }
  *(undefined4 *)(param_2 + 0x34) = 0;
  if (*(longlong *)(param_2 + 0x38) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x30) = 0;
  *(undefined8 *)(param_2 + 0x38) = 0;
  return;
}

