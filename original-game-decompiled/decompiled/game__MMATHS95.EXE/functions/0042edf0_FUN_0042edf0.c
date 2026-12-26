
/* ==== FUN_0042edf0 @ 0042edf0 ==== 
 * signature: short __stdcall FUN_0042edf0(uint * param_1)
 * body: 0042edf0-0042ef2c
 */

short FUN_0042edf0(uint *param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  short sVar4;
  uint **ppuVar5;
  undefined4 *puVar6;
  uint *local_18 [5];
  undefined2 local_4;
  
  local_18[0] = (uint *)0x0;
  local_18[1] = (uint *)0x0;
  local_18[2] = (uint *)0x0;
  local_18[3] = (uint *)0x0;
  local_18[4] = (uint *)0x0;
  local_4 = 0;
  local_18[0] = (uint *)FUN_004231e0(0x7f,0xc0);
  cVar2 = FUN_004299c0();
  if (cVar2 != '\0') {
    local_18[1] = (uint *)FUN_0042ed90();
    cVar2 = FUN_004299c0();
    if (cVar2 != '\0') {
      local_18[2] = (uint *)FUN_0042eda0();
      cVar2 = FUN_004299c0();
      if (cVar2 != '\0') {
        local_18[3] = (uint *)FUN_0042eaf0();
        cVar2 = FUN_004299c0();
        if (cVar2 != '\0') {
          local_18[4] = (uint *)FUN_00410fa0(0x14,2);
          cVar2 = FUN_004299c0();
          if (cVar2 != '\0') {
            local_4 = 0xffff;
            uVar1 = *param_1;
            sVar4 = *(short *)(uVar1 + 0x14);
            if (sVar4 < 0) {
              sVar4 = *(short *)(uVar1 + 8);
              FUN_004232b0(param_1,(int)sVar4);
              cVar2 = FUN_004299c0();
              if (cVar2 == '\0') goto LAB_0042eeee;
            }
            else {
              *(undefined2 *)(uVar1 + 0x14) = *(undefined2 *)(uVar1 + 0x2a + sVar4 * 0x16);
            }
            ppuVar5 = local_18;
            puVar6 = (undefined4 *)(*param_1 + 0x16 + sVar4 * 0x16);
            for (iVar3 = 5; iVar3 != 0; iVar3 = iVar3 + -1) {
              *puVar6 = *ppuVar5;
              ppuVar5 = ppuVar5 + 1;
              puVar6 = puVar6 + 1;
            }
            *(undefined2 *)puVar6 = *(undefined2 *)ppuVar5;
            return sVar4;
          }
        }
      }
    }
  }
LAB_0042eeee:
  FUN_004262b0(local_18[0]);
  FUN_004347d0(local_18[1]);
  FUN_0040eb00(local_18[2]);
  FUN_004262b0(local_18[3]);
  FUN_0040eb00(local_18[4]);
  return -1;
}


