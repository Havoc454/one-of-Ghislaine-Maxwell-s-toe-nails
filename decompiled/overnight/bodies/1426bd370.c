/* 1426bd370 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1426bd370(longlong *param_1)

{
  longlong lVar1;
  undefined1 auVar2 [16];
  char cVar3;
  undefined4 uVar4;
  longlong lVar5;
  undefined4 *puVar6;
  
  lVar1 = param_1[1];
  uVar4 = *(undefined4 *)(*param_1 + 0x9c);
  cVar3 = FUN_144e238f0(*(undefined4 *)(lVar1 + 0x9c));
  if (cVar3 != '\0') {
    lVar5 = JumpTo_144edb7b0_14526f780(uVar4);
    if ((lVar5 != 0) && (lVar5 = *(longlong *)(lVar5 + 0x1888), lVar5 != 0)) {
      uVar4 = FUN_140a613e0(lVar1);
      if (cRam0000000149e40b88 == '\x01') {
        puVar6 = (undefined4 *)
                 FUN_1418947d0(*(undefined8 *)(lVar5 + 0x30),*(undefined2 *)(lVar5 + 0x38),uVar4);
        if ((puVar6 == (undefined4 *)0x0) ||
           ((cRam0000000149e40b83 == '\x01' && (0xfa < (uint)(_DAT_14abbef40 - puVar6[2]))))) {
          puVar6 = (undefined4 *)FUN_141894800((undefined8 *)(lVar5 + 0x30));
        }
        *puVar6 = uRam0000000149e40b6c;
        puVar6[1] = uVar4;
        *(undefined1 *)((longlong)puVar6 + 0x21) = uRam0000000149e40b81;
        *(undefined1 *)((longlong)puVar6 + 0x22) = uRam0000000149e40b82;
        *(undefined1 *)(puVar6 + 8) = uRam0000000149e40b80;
        puVar6[3] = uRam0000000149e40b84;
        auVar2 = vpermilps_avx(auRam0000000149e40b70,0xd8);
        *(undefined1 (*) [16])(puVar6 + 4) = auVar2;
        puVar6[2] = _DAT_14abbef40;
      }
      return;
    }
  }
  return;
}

