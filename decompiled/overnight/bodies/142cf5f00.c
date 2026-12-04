/* 142cf5f00 | Ghidra decompilation */

undefined8 FUN_142cf5f00(undefined4 *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 *puVar3;
  bool bVar4;
  int iVar5;
  longlong lVar6;
  ulonglong uVar7;
  int iVar8;
  
  lVar6 = FUN_1413975d0(*param_1);
  if ((lVar6 != 0) && ((*(byte *)(lVar6 + 0x6c) & 4) != 0)) {
    iVar8 = *(int *)(lVar6 + 0x24);
    if (-1 < (int)(iVar8 - 1U)) {
      uVar7 = (ulonglong)(iVar8 - 1U);
      while ((plVar1 = *(longlong **)(*(longlong *)(lVar6 + 0x28) + uVar7 * 8),
             plVar1 == (longlong *)0x0 || (iVar5 = (**(code **)(*plVar1 + 0x20))(), iVar5 != 0xc2)))
      {
        iVar8 = iVar8 + -1;
        bVar4 = (longlong)uVar7 < 1;
        uVar7 = uVar7 - 1;
        if (bVar4) {
          return 0;
        }
      }
      lVar2 = *(longlong *)(lVar6 + 0x28);
      puVar3 = *(undefined8 **)(lVar2 + uVar7 * 8);
      if (*(int *)(lVar6 + 0x24) != iVar8) {
        *(undefined8 *)(lVar2 + uVar7 * 8) =
             *(undefined8 *)(lVar2 + (ulonglong)(*(int *)(lVar6 + 0x24) - 1) * 8);
        iVar8 = *(int *)(lVar6 + 0x24);
      }
      *(int *)(lVar6 + 0x24) = iVar8 + -1;
      if (puVar3 != (undefined8 *)0x0) {
        (**(code **)*puVar3)(puVar3,1);
      }
      FUN_140f139d0(lVar6);
      return 1;
    }
  }
  return 0;
}

