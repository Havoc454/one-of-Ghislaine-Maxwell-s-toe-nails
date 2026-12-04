/* 143a039e0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143a039e0(undefined8 *param_1,longlong param_2)

{
  ulonglong *puVar1;
  longlong lVar2;
  undefined8 uVar3;
  int iVar4;
  ulonglong uVar5;
  
  lVar2 = *(longlong *)*param_1;
  FUN_145924210();
  uVar3 = *(undefined8 *)(lVar2 + 0x188);
  puVar1 = (ulonglong *)(param_2 + 0x218);
  *(undefined8 *)(param_2 + 0x180) = *(undefined8 *)(lVar2 + 0x180);
  *(undefined8 *)(param_2 + 0x188) = uVar3;
  *(undefined4 *)(param_2 + 0x94) = *(undefined4 *)(lVar2 + 0x94);
  *(undefined1 *)(param_2 + 0x214) = *(undefined1 *)(lVar2 + 0x214);
  *(undefined4 *)(param_2 + 0x19c) = *(undefined4 *)(lVar2 + 0x19c);
  FUN_144e52400(puVar1);
  *(undefined2 *)(param_2 + 0x230) = *(undefined2 *)(lVar2 + 0x230);
  *(undefined4 *)(param_2 + 0x1d4) = *(undefined4 *)(lVar2 + 0x1d4);
  *(undefined8 *)(param_2 + 0x1dc) = *(undefined8 *)(lVar2 + 0x1dc);
  *(undefined4 *)(param_2 + 0x1e4) = *(undefined4 *)(lVar2 + 0x1e4);
  *(undefined8 *)(param_2 + 0x1f0) = 0;
  *(undefined8 *)(param_2 + 0x1f8) = 0;
  if (*(int *)(param_2 + 0xc4) == 2) {
    *(undefined8 *)(param_2 + 0x1f0) = *(undefined8 *)(lVar2 + 0x1f0);
    *(undefined8 *)(param_2 + 400) = *(undefined8 *)(lVar2 + 400);
  }
  else {
    iVar4 = -1;
    *(undefined8 *)(param_2 + 400) = *(undefined8 *)(lVar2 + 400);
    if (*(int *)(param_2 + 0xc4) == 6) goto code_r0x000143a03b44;
  }
  uVar5 = (*puVar1 & 0xffffffff) * 0x5cdcfaa7 + (*puVar1 >> 0x20);
  iVar4 = (int)((longlong)(ulonglong)((uint)uVar5 & 0x7fffffff) %
               (longlong)(iRam000000014abb32a8 + 1)) + _DAT_14abbef40;
  *puVar1 = uVar5;
code_r0x000143a03b44:
  *(int *)(param_2 + 0x198) = iVar4;
  *(undefined4 *)(param_2 + 0x1d8) = *(undefined4 *)(lVar2 + 0x1d8);
  *(undefined2 *)(param_2 + 0x1ce) = *(undefined2 *)(lVar2 + 0x1ce);
  *(undefined8 *)(param_2 + 0x1e8) = *(undefined8 *)(lVar2 + 0x1e8);
  *(byte *)(param_2 + 0x240) = *(byte *)(param_2 + 0x240) & 0xfe | *(byte *)(lVar2 + 0x240) & 1;
  *(undefined8 *)(param_2 + 0x238) = *(undefined8 *)(lVar2 + 0x238);
  *(byte *)(param_2 + 0x124) = *(byte *)(param_2 + 0x124) | 1;
  FUN_1418c9170(param_2,0,lVar2);
  *(undefined4 *)(param_2 + 0x1c8) = 0x1ffff;
  *(undefined2 *)(param_2 + 0x1cc) = 0xffff;
  if (((*(byte *)(param_2 + 0x125) & 4) == 0) && (4 < *(int *)(param_2 + 0xc4) - 6U)) {
    FUN_142073650(param_2);
  }
  *(undefined1 *)(param_2 + 0x208) = 0xff;
  *(undefined1 *)(param_2 + 0x20c) = 0xff;
  *(undefined2 *)(param_2 + 0x1d0) = 0xffff;
  *(byte *)(param_2 + 0x240) = *(byte *)(param_2 + 0x240) & 0xfd;
  return;
}

