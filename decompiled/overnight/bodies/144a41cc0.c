/* 144a41cc0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_144a41cc0(longlong *param_1)

{
  float fVar1;
  longlong lVar2;
  float fVar3;
  int iVar4;
  undefined1 auVar5 [16];
  
  iVar4 = _DAT_14abbef40;
  lVar2 = *param_1;
  if (*(char *)(lVar2 + 0x52c) != '\0') {
    fVar1 = *(float *)(lVar2 + 0x538);
    if (fVar1 < *(float *)(lVar2 + 0x53c)) {
      fVar3 = (float)(_DAT_14abbef40 - *(int *)(lVar2 + 0x530)) * 0.001;
      if (0.0 < fVar3) {
        fVar3 = fVar3 + *(float *)(lVar2 + 0x534);
        *(float *)(lVar2 + 0x534) = fVar3;
        *(int *)(lVar2 + 0x530) = iVar4;
        if (fVar1 < fVar3) {
          auVar5._0_4_ = (fVar3 - fVar1) / (*(float *)(lVar2 + 0x53c) - fVar1);
          auVar5._4_12_ = SUB6012((undefined1  [60])0x0,0);
                    /* WARNING: Could not recover jumptable at 0x0001437fe3fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(**(longlong **)(lVar2 + 0x20) + 0xb0))
                    (*(longlong **)(lVar2 + 0x20),lVar2,auVar5._0_8_);
          return;
        }
      }
    }
  }
  return;
}

