
/* ==== FUN_1600_1820 @ 1600:1820 ==== 
 * signature: undefined __stdcall16far FUN_1600_1820(void)
 * body: 1600:1820-1600:18a9
 */

void __stdcall16far FUN_1600_1820(uint *param_1,undefined2 param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  uint in_DX;
  uint extraout_DX;
  int iVar3;
  undefined2 unaff_SS;
  undefined2 uVar4;
  undefined1 local_1a [16];
  long local_a;
  uint local_6;
  uint local_4;
  
  uVar4 = 0x1610;
  uVar1 = FUN_1010_0410(0x1610);
  *param_1 = uVar1;
  param_1[1] = in_DX;
  local_6 = *param_1;
  if ((-1 < param_3) && ((local_4 = in_DX, 0 < param_3._2_2_ || ((uint)param_3 != 0)))) {
    do {
      local_a = param_3 * 0x10;
      if (0x7fff < local_a) {
        local_a = 0x7fff;
      }
      FUN_1020_0000((undefined2)local_a,local_1a,unaff_SS,0xffff);
      uVar1 = extraout_DX;
      uVar2 = FUN_1010_0410(uVar4);
      *param_1 = uVar2;
      param_1[1] = uVar1;
      iVar3 = (uVar1 - local_4) - (uint)(*param_1 < local_6);
    } while ((iVar3 < param_3._2_2_) ||
            ((iVar3 <= param_3._2_2_ && (*param_1 - local_6 < (uint)param_3))));
  }
  return;
}


