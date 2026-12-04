/* 140438b20 | Ghidra decompilation */

void FUN_140438b20(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  char cVar7;
  longlong lVar8;
  
  if ((param_2 == 0) || (lVar4 = *(longlong *)(param_2 + 0x28), lVar4 == 0)) {
    return;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x80);
  uVar2 = *(undefined4 *)(param_1 + 0x84);
  if (((*(byte *)(lVar4 + 0xb14) & 0x10) != 0) &&
     (uVar3 = *(uint *)(lVar4 + 0x854), (ulonglong)uVar3 != 0)) {
    lVar5 = *(longlong *)(lVar4 + 0x858);
    lVar8 = 0;
    do {
      uVar6 = *(undefined8 *)(lVar5 + lVar8);
      cVar7 = FUN_1438a4290(uVar6,uVar1,uVar2);
      if (cVar7 != '\0') {
        FUN_1435c44c0(uVar6);
        *(byte *)(lVar4 + 0xb14) = *(byte *)(lVar4 + 0xb14) | 0x80;
      }
      lVar8 = lVar8 + 8;
    } while ((ulonglong)uVar3 * 8 != lVar8);
  }
  return;
}

