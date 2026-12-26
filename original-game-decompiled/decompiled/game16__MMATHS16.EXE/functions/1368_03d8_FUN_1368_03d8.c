
/* ==== FUN_1368_03d8 @ 1368:03d8 ==== 
 * signature: undefined __stdcall16far FUN_1368_03d8(void)
 * body: 1368:03d8-1368:044b
 */

void __stdcall16far FUN_1368_03d8(undefined4 *param_1,int *param_2,undefined2 param_3)

{
  undefined2 unaff_SS;
  undefined4 local_10;
  undefined2 local_c;
  undefined1 local_a [8];
  
  if (param_1 != (undefined4 *)0x0) {
    if ((param_2[1] < param_2[3]) && (*param_2 < param_2[2])) {
      local_10 = *param_1;
      local_c = 4;
      FUN_1010_0d48(0x200020,0,local_a,unaff_SS);
      FUN_1128_094e(0,0,param_2,param_3,local_a,unaff_SS,
                    CONCAT22((int)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10),
                             (int)*(undefined4 *)&DAT_1610_2944 + 2),&local_10,unaff_SS);
    }
  }
  return;
}


