/* 14487e010 | Ghidra decompilation */

void FUN_14487e010(longlong *param_1)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint uVar6;
  bool bVar7;
  undefined4 uStack_14;
  
  iVar1 = *(int *)(*param_1 + 0x68);
  if ((iVar1 != 0) && (lVar2 = param_1[1], lVar2 != 0)) {
    uVar6 = iVar1 - 1;
    lVar3 = *(longlong *)(*param_1 + 0x70);
    uVar5 = (ulonglong)(uVar6 & (uint)lVar2);
    lVar4 = *(longlong *)(lVar3 + uVar5 * 0x30);
    bVar7 = lVar4 != 0;
    if (lVar4 != lVar2 && bVar7) {
      do {
        uVar5 = (ulonglong)((int)(uVar5 * 0x30 + 0x30 >> 4) * -0x55555555 & uVar6);
        lVar4 = *(longlong *)(lVar3 + uVar5 * 0x30);
        bVar7 = lVar4 != 0;
        if (lVar4 == 0) break;
      } while (lVar4 != lVar2);
    }
    if (bVar7) {
      FUN_140c41c80();
      FUN_1416e1f30(&uStack_14);
      *(undefined4 *)(lVar3 + 0xc + uVar5 * 0x30) = uStack_14;
      return;
    }
  }
  return;
}

