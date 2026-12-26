
/* ==== FUN_1220_0000 @ 1220:0000 ==== 
 * signature: undefined __stdcall16far FUN_1220_0000(void)
 * body: 1220:0000-1220:0038;1220:003a-1220:0070;1220:0072-1220:0084
 */

undefined4 __stdcall16far FUN_1220_0000(ulong param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint *unaff_CS;
  undefined4 local_6;
  
                    /* Segment:    69
                       Offset:     00118700
                       Length:     13a0
                       Min Alloc:  13a0
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  iVar5 = param_1._2_2_;
  iVar4 = (int)param_1;
  iVar1 = iVar4;
  iVar2 = param_1._2_2_;
  while( true ) {
    if ((iVar2 == 0) && (iVar1 == 0)) goto LAB_1220_007e;
    uVar6 = (uint)param_1;
    if (0xf000 < param_1) {
      uVar6 = 0xf000;
    }
    uVar3 = _LREAD(unaff_CS,uVar6,param_2);
    if (uVar3 != uVar6) break;
    local_6._0_2_ = (uint)param_2;
    local_6._2_2_ = (int)((ulong)param_2 >> 0x10);
    local_6 = CONCAT22(local_6._2_2_ + (uint)CARRY2((uint)local_6,uVar6) * 0x1000,
                       (uint)local_6 + uVar6);
    iVar1 = (uint)param_1 - uVar6;
    param_1._2_2_ = (int)(param_1 >> 0x10);
    iVar2 = param_1._2_2_ - (uint)((uint)param_1 < uVar6);
    param_1 = CONCAT22(iVar2,iVar1);
    unaff_CS = (uint *)&UINT_1610_1740;
    param_2 = local_6;
  }
  iVar4 = -1;
  iVar5 = -1;
LAB_1220_007e:
  return CONCAT22(iVar5,iVar4);
}


