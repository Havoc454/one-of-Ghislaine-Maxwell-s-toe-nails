/* 145f17630 | Ghidra decompilation */

undefined8 FUN_145f17630(undefined8 *param_1)

{
  uint uVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  plVar2 = (longlong *)param_1[2];
  if ((code *)*param_1 == (code *)&UNK_145f175e0) {
    lVar3 = *plVar2;
    lVar4 = plVar2[1];
    uVar1 = *(uint *)(lVar3 + 0x4c);
    *(uint *)(lVar3 + 0x4c) = uVar1 + 1;
    *(short *)(*(longlong *)(lVar3 + 0x50) + (ulonglong)uVar1 * 2) = (short)lVar4;
    *(undefined2 *)(plVar2 + 1) = 0;
    lVar3 = *plVar2;
    uVar1 = *(uint *)(lVar3 + 0x3c);
    *(uint *)(lVar3 + 0x3c) = uVar1 + 1;
    *(undefined2 *)(*(longlong *)(lVar3 + 0x40) + (ulonglong)uVar1 * 2) =
         *(undefined2 *)(lVar3 + 0x5c);
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x000145f17684. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar5 = (*(code *)*param_1)();
  return uVar5;
}

