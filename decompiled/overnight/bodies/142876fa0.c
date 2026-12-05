/* 142876fa0 | Ghidra decompilation */

void FUN_142876fa0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 unaff_RSI;
  longlong *plVar2;
  
  puRam00000001478b2628 = &UNK_1462fa8d0;
  FUN_141cd6a20();
  if (puRam00000001478b2638 != (undefined8 *)0x0) {
    (**(code **)*puRam00000001478b2638)(puRam00000001478b2638,1);
  }
  puRam00000001478b2638 = (undefined8 *)0x0;
  if (puRam00000001478b2658 != (undefined8 *)0x0) {
    (**(code **)*puRam00000001478b2658)(puRam00000001478b2658,1);
  }
  puRam00000001478b2658 = (undefined8 *)0x0;
  if (puRam00000001478b2660 != (undefined8 *)0x0) {
    (**(code **)*puRam00000001478b2660)(puRam00000001478b2660,1);
  }
  puRam00000001478b2660 = (undefined8 *)0x0;
  if (iRam00000001478b266c != 0) {
    plVar2 = (longlong *)(lRam00000001478b2670 + 0x10);
    iVar1 = iRam00000001478b266c;
    do {
      if ((int)plVar2[-2] != 0) {
        *(undefined4 *)(plVar2 + -2) = 0;
        *(undefined4 *)((longlong)plVar2 + -4) = 0;
        if (*plVar2 != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(plVar2 + -1) = 0;
        *plVar2 = 0;
        iVar1 = iRam00000001478b266c + -1;
        iRam00000001478b266c = iVar1;
      }
      plVar2 = plVar2 + 3;
    } while (iVar1 != 0);
  }
  if (lRam00000001478b2670 != 0) {
    FreeGameMemory();
  }
  uRam00000001478b2668 = 0;
  lRam00000001478b2670 = 0;
  puRam00000001478b2628 = &UNK_1462fa870;
  if (puRam00000001478b2638 != (undefined8 *)0x0) {
    (**(code **)*puRam00000001478b2638)(puRam00000001478b2638,1,param_3,param_4,unaff_RSI);
  }
  puRam00000001478b2638 = (undefined8 *)0x0;
  return;
}

