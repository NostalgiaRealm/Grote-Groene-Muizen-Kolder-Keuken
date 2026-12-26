
/* ==== FUN_15b0_0012 @ 15b0:0012 ==== 
 * signature: undefined __stdcall16far FUN_15b0_0012(void)
 * body: 15b0:0012-15b0:021f
 */

undefined2 __stdcall16far
FUN_15b0_0012(int param_1,uint param_2,int param_3,uint param_4,int param_5,byte *param_6,
             byte param_7)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  uint local_16;
  int local_c;
  uint local_8;
  
  uVar2 = param_2 & 1;
  uVar3 = param_4 & 1;
  uVar4 = param_2;
  if (uVar2 != 0) {
    uVar4 = param_2 + 1;
  }
  if (uVar3 != 0) {
    param_4 = param_4 - 1;
  }
  uVar4 = (int)(param_4 - uVar4) / 2;
  uVar5 = (param_1 + 1U >> 1) + 3;
  local_8 = uVar5 & 0xfffc;
  lVar6 = FUN_1008_0172(param_3,param_3 >> 0xf,local_8,(int)uVar5 >> 0xf);
  pbVar1 = (byte *)(lVar6 + (int)param_2 / 2 + ((ulong)param_6 & 0xffff));
  param_6 = (byte *)CONCAT22((int)((ulong)pbVar1 >> 0x10) * 0x1000 + param_6._2_2_,(byte *)pbVar1);
  if (uVar2 != 0) {
    local_8 = local_8 - 1;
  }
  if (0 < (int)local_8) {
    for (local_c = 0; local_c < param_5 - param_3; local_c = local_c + 1) {
      if (uVar2 != 0) {
        *param_6 = *param_6 & 0xf0 | param_7 & 0xf;
        param_6 = (byte *)CONCAT22((uint)((byte *)0xfffe < (byte *)param_6) * 0x1000 + param_6._2_2_
                                   ,(byte *)param_6 + 1);
      }
      local_16 = 0;
      while( true ) {
        if ((int)uVar4 <= (int)local_16) break;
        ((byte *)param_6)[local_16] = param_7 & 0xf | param_7 << 4;
        local_16 = local_16 + 1;
      }
      if (uVar3 != 0) {
        ((byte *)param_6)[uVar4] = ((byte *)param_6)[uVar4] & 0xf | param_7 << 4;
      }
      param_6 = (byte *)CONCAT22((((int)local_8 >> 0xf) +
                                 (uint)CARRY2(local_8,(uint)(byte *)param_6)) * 0x1000 +
                                 param_6._2_2_,(byte *)param_6 + local_8);
    }
  }
  return 1;
}


