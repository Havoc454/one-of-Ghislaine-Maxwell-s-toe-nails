/* 14055ec80 | Ghidra decompilation */

undefined8 * FUN_14055ec80(undefined8 param_1,longlong *param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  lVar1 = *param_2;
  puVar2 = (undefined8 *)FUN_14055ece0(*(undefined8 *)(lVar1 + 0xa0));
  if (puVar2 != (undefined8 *)0x0) {
    InitObject_VTable_146678120_14055ecf0(puVar2,lVar1);
    *puVar2 = &UNK_146678120;
  }
  FUN_144ff2000(puVar2,param_2[1]);
  return puVar2;
}

