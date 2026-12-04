/* 142475b80 | Ghidra decompilation */

void FUN_142475b80(void)

{
  longlong *plVar1;
  uint uVar2;
  ulonglong uVar3;
  
  puRam00000001475ddbe8 = &UNK_1461e0528;
  if (uRam00000001475ddc08 != 0) {
    uVar3 = 0;
    uVar2 = uRam00000001475ddc08;
    do {
      plVar1 = *(longlong **)(uVar3 * 8 + 0x1475ddbf8);
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x10))(plVar1,1);
        uVar2 = uRam00000001475ddc08;
      }
      *(undefined8 *)(uVar3 * 8 + 0x1475ddbf8) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  if (uRam00000001475ddc0c != 0) {
    uVar3 = 0;
    uVar2 = uRam00000001475ddc0c;
    do {
      plVar1 = *(longlong **)(uVar3 * 8 + 0x1475ddc00);
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x10))(plVar1,1);
        uVar2 = uRam00000001475ddc0c;
      }
      *(undefined8 *)(uVar3 * 8 + 0x1475ddc00) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  return;
}

