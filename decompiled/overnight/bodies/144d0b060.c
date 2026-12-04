/* 144d0b060 | Ghidra decompilation */

void FUN_144d0b060(undefined8 param_1,undefined8 param_2,longlong param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined4 *puVar5;
  longlong lVar6;
  uint auStack_50 [2];
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  lVar6 = *(longlong *)(param_3 + 0x10);
  FUN_141848cd0(lVar6 + 0x40,auStack_50);
  if (((int)*(longlong *)(lVar6 + 0x60) != 0 & (byte)auStack_50[0]) == 1) {
    lVar3 = *(longlong *)(lVar6 + 0x58);
    lVar4 = *(longlong *)(lVar6 + 0x60) * 0x20;
    uVar2 = *(uint *)(lVar3 + -0x20 + lVar4);
    uStack_48 = *(undefined8 *)(lVar3 + -0x18 + lVar4);
    puVar1 = (undefined8 *)(lVar3 + -0x10 + lVar4);
    uStack_40 = *puVar1;
    uStack_38 = puVar1[1];
    auStack_50[0] = uVar2;
    if (9 < (uVar2 & 0x1e)) {
      if ((uVar2 >> 9 & 1) == 0) {
        FUN_145490100(lVar3 + -0x20 + lVar4);
      }
      else {
        FUN_140d069b0();
      }
    }
    lVar3 = *(longlong *)(lVar6 + 0x60);
    FUN_141496eb0((undefined8 *)(lVar6 + 0x58),*(undefined8 *)(lVar6 + 0x70),lVar3 + -1);
    if (lVar3 == 0) {
      puVar5 = *(undefined4 **)(lVar6 + 0x58);
      lVar6 = -1;
      do {
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = 0;
          *(undefined8 *)(puVar5 + 2) = 0;
        }
        puVar5 = puVar5 + 8;
        lVar6 = lVar6 + -1;
      } while (lVar6 != 0);
    }
    FUN_145490090(param_4,auStack_50);
    if (9 < (uVar2 & 0x1e)) {
      if ((uVar2 >> 9 & 1) == 0) {
        FUN_145282af0();
      }
      else {
        FUN_141a1bbd0(auStack_50);
      }
    }
  }
  return;
}

