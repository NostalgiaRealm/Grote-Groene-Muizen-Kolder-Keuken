
/* ==== FUN_11b8_0000 @ 11b8:0000 ==== 
 * signature: undefined __stdcall16far FUN_11b8_0000(void)
 * body: 11b8:0000-11b8:0032;11b8:0034-11b8:0075
 */

void __stdcall16far
FUN_11b8_0000(undefined2 *param_1,undefined2 *param_2,undefined2 *param_3,int *param_4,
             undefined2 param_5)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
                    /* Segment:    56
                       Offset:     00105c00
                       Length:     2b12
                       Min Alloc:  2b13
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  *param_4 = *(int *)((int)DAT_1610_29f0 + 0x3a4);
  if ((DAT_1610_29f0 == 0) || (*param_4 == 0)) {
    local_4 = 0xffff;
  }
  else {
    if (*param_4 != 0xff) {
      FUN_1018_033e(&local_8,unaff_SS,param_4,param_5);
      *param_3 = local_8;
      *param_2 = local_6;
      uVar2 = (undefined2)((ulong)param_1 >> 0x10);
      puVar1 = (undefined2 *)param_1;
      goto LAB_11b8_006e;
    }
    local_4 = 0;
  }
  *param_1 = local_4;
  *param_2 = local_4;
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  puVar1 = (undefined2 *)param_3;
LAB_11b8_006e:
  *puVar1 = local_4;
  return;
}


