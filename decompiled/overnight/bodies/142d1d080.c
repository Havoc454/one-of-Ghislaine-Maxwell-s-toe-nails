/* 142d1d080 | Ghidra decompilation */

void FUN_142d1d080(undefined8 param_1,longlong *param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  int iVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  uVar3 = (ulonglong)(int)param_2[1];
  if (0 < (longlong)uVar3) {
    uVar6 = 0;
    do {
      lVar4 = *(longlong *)(*param_2 + uVar6 * 8);
      if (lVar4 != 0) goto code_r0x000142d1d0bb;
      uVar6 = uVar6 + 1;
    } while (uVar3 != uVar6);
  }
code_r0x000142d1d10b:
  if ((int)uVar3 != 0) {
    uVar6 = 0;
    do {
      lVar4 = *(longlong *)(*param_2 + uVar6 * 8);
      if (lVar4 != 0) {
        do {
          lVar2 = *(longlong *)(lVar4 + 0x10);
          FreeGameMemory(lVar4,0x18);
          lVar4 = lVar2;
        } while (lVar2 != 0);
        uVar3 = (ulonglong)*(uint *)(param_2 + 1);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uVar3 & 0xffffffff));
  }
  if (*param_2 != 0) {
    FreeGameMemory();
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  return;
code_r0x000142d1d0bb:
  do {
    puVar1 = *(undefined8 **)(lVar4 + 8);
    if (puVar1 != (undefined8 *)0x0) {
      (**(code **)*puVar1)(puVar1,1);
      uVar3 = (ulonglong)*(uint *)(param_2 + 1);
    }
    lVar4 = *(longlong *)(lVar4 + 0x10);
    if (lVar4 == 0) {
      iVar5 = (int)uVar6 + 1;
      if (iVar5 < (int)uVar3) {
        uVar7 = (longlong)iVar5;
        do {
          uVar6 = uVar7;
          uVar7 = uVar6 + 1;
          lVar4 = *(longlong *)(*param_2 + -8 + uVar7 * 8);
          if (lVar4 != 0) break;
        } while ((longlong)uVar7 < (longlong)(int)uVar3);
      }
    }
  } while (lVar4 != 0);
  goto code_r0x000142d1d10b;
}

