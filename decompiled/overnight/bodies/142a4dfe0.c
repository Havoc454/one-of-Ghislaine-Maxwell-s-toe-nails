/* 142a4dfe0 | Ghidra decompilation */

void FUN_142a4dfe0(undefined8 param_1,longlong *param_2)

{
  ushort uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uStack_30;
  
  uVar1 = *(ushort *)((longlong)param_2 + 10);
  if (uVar1 == 0) {
    return;
  }
  lVar3 = *param_2;
  lVar4 = 0;
  do {
    if (*(short *)(lVar3 + 0x1a + lVar4) != 0) {
      lVar2 = *(longlong *)(lVar3 + 0x10 + lVar4);
      FUN_144fc9930(&uStack_30,0);
      if (lVar2 != 0) {
        FreeGameMemory(lVar2);
      }
      FUN_144fd9d80(uStack_30);
    }
    FUN_144fb0750(*(undefined8 *)(lVar3 + 8 + lVar4));
    lVar4 = lVar4 + 0x20;
  } while ((ulonglong)(uint)uVar1 * 0x20 != lVar4);
  FUN_145507240(lVar3);
  return;
}

