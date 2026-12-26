
/* ==== FUN_1130_0000 @ 1130:0000 ==== 
 * signature: undefined __stdcall16far FUN_1130_0000(void)
 * body: 1130:0000-1130:0060
 */

int * __stdcall16far FUN_1130_0000(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 local_6;
  
                    /* Segment:    39
                       Offset:     000f1900
                       Length:     0dea
                       Min Alloc:  0dea
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  uVar4 = 0x1610;
  local_6._0_2_ = (int *)0x0;
  local_6._2_2_ = 0;
  uVar3 = 0x40;
  iVar2 = LOCALALLOC(unaff_CS,param_1 + 2);
  if (iVar2 != 0) {
    local_6._0_2_ = (int *)LOCALLOCK((uint *)&UINT_1610_1740,iVar2,uVar3,uVar4,iVar2);
    local_6 = (int *)CONCAT22(param_2._2_2_,(int *)local_6);
    if ((int *)local_6 == (int *)0x0) {
      LOCALFREE((uint *)&UINT_1610_1740,iVar2);
      local_6._0_2_ = (int *)0x0;
      local_6._2_2_ = 0;
    }
    else {
      piVar1 = (int *)((int)param_2 + 8);
      *piVar1 = *piVar1 + 1;
      *local_6 = param_1;
      local_6._0_2_ = (int *)local_6 + 1;
      local_6._2_2_ = param_2._2_2_;
    }
  }
  return (int *)CONCAT22(local_6._2_2_,(int *)local_6);
}


