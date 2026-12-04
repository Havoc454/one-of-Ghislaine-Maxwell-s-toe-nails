/* 141728ae0 | Ghidra decompilation */

void FUN_141728ae0(undefined8 param_1,undefined8 param_2,longlong param_3,uint *param_4)

{
  uint uVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong *plVar4;
  undefined8 unaff_RSI;
  
  lVar2 = *(longlong *)(param_3 + 0x10);
  if (*(longlong *)(lVar2 + 0x40) == 0) {
    if (9 < (*param_4 & 0x1e)) {
      if ((*param_4 >> 9 & 1) == 0) {
        FUN_145282af0();
      }
      else {
        FUN_141a1bbd0();
      }
    }
    *(byte *)param_4 = (byte)*param_4 & 0xe0;
    return;
  }
  plVar4 = (longlong *)(lVar2 + 0x40);
  uVar3 = FUN_140e76630(plVar4,0);
  FUN_145490090(param_4,uVar3);
  if (*plVar4 != 0) {
    if (*(longlong *)(lVar2 + 0x80) != 0) {
      if (*(longlong *)(lVar2 + 0x80) == 1) {
        FUN_141d50580((undefined8 *)(lVar2 + 0x78),0);
      }
      else {
        uVar1 = **(uint **)(lVar2 + 0x78);
        if (9 < (uVar1 & 0x1e)) {
          if ((uVar1 >> 9 & 1) == 0) {
            FUN_145282af0();
          }
          else {
            FUN_141a1bbd0();
          }
        }
        Import_memmove_145f40570
                  (*(longlong *)(lVar2 + 0x78),*(longlong *)(lVar2 + 0x78) + 0x20,
                   *(longlong *)(lVar2 + 0x80) * 0x20 + -0x20);
        *(longlong *)(lVar2 + 0x80) = *(longlong *)(lVar2 + 0x80) + -1;
      }
    }
    FUN_141497230(plVar4,0,1,0,unaff_RSI);
    FUN_14174ae10(plVar4);
    *plVar4 = *plVar4 + -1;
  }
  return;
}

