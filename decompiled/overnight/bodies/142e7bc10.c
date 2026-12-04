/* 142e7bc10 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_142e7bc20(uint *param_1)

{
  longlong *plVar1;
  code *pcVar2;
  uint uVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uStackX_8;
  undefined2 auStackX_10 [4];
  undefined4 auStackX_18 [4];
  undefined8 auStack_50 [4];
  undefined8 uStack_30;
  
  uVar4 = (ulonglong)((*param_1 & 0xffff) << 4);
  if (*(short *)(*(longlong *)(_DAT_14abbf348 + 0x28) + 8 + uVar4) == (short)(*param_1 >> 0x10)) {
    plVar1 = *(longlong **)(*(longlong *)(_DAT_14abbf348 + 0x28) + uVar4);
    if (plVar1 != (longlong *)0x0) {
      uVar3 = param_1[1];
      lVar6 = (longlong)(short)uVar3;
      uStack_30 = &UNK_142e7bc70;
      lVar5 = FUN_145647140();
      lVar5 = -lVar5;
      *(undefined8 *)((longlong)auStack_50 + lVar5 + 0x28) = 0;
      *(undefined8 *)((longlong)auStack_50 + lVar5 + 0x30) = 0;
      *(undefined8 *)((longlong)auStack_50 + lVar5 + 0x38) = 0;
      *(undefined8 *)((longlong)auStack_50 + lVar5 + 0x40) = 0;
      *(undefined8 *)((longlong)auStack_50 + lVar5 + 0x48) = 0xffffffff00000000;
      *(undefined8 *)((longlong)auStackX_10 + lVar5 + -0x10) = 0xffffffff00000000;
      *(undefined8 *)((longlong)auStackX_10 + lVar5 + -8) = 0;
      *(undefined2 *)((longlong)auStackX_10 + lVar5) = 0x100;
      *(undefined4 *)((longlong)auStackX_18 + lVar5) = 0;
      *(undefined8 *)((longlong)auStack_50 + lVar5 + 0x78) = 0;
      *(undefined2 *)((longlong)auStack_50 + lVar5 + 0x82) = 0x100;
      *(short *)((longlong)auStack_50 + lVar5 + 0x84) = (short)uVar3;
      *(undefined **)((longlong)auStack_50 + lVar5) = &UNK_142e7bccc;
      Import_memset_145f40580((longlong)auStack_50 + lVar5 + 0x88,0,lVar6 * 4);
      *(undefined **)((longlong)auStack_50 + lVar5) = &UNK_142e7bce3;
      Import_memset_145f40580((longlong)auStackX_18 + lVar6 * 4 + lVar5 + 0x20,0,lVar6);
      *(short *)((longlong)auStack_50 + lVar5 + 0x80) = (short)param_1[4];
      pcVar2 = *(code **)(*plVar1 + 0x168);
      *(undefined **)((longlong)auStack_50 + lVar5) = &UNK_142e7bd03;
      (*pcVar2)(plVar1,(longlong)auStack_50 + lVar5 + 0x28);
      **(uint **)(param_1 + 2) = **(uint **)(param_1 + 2) & 0xfffffbff;
    }
  }
  return;
}

