
/* ==== FUN_11a0_0000 @ 11a0:0000 ==== 
 * signature: undefined __stdcall16far FUN_11a0_0000(void)
 * body: 11a0:0000-11a0:0080
 */

void __stdcall16far FUN_11a0_0000(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined1 local_2c [34];
  undefined4 local_a;
  undefined2 local_4;
  
                    /* Segment:    53
                       Offset:     00102900
                       Length:     0f87
                       Min Alloc:  0f88
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  puVar1 = (undefined4 *)FUN_1010_0024();
  local_a = *puVar1;
  FUN_1168_09d0(&local_a,unaff_SS,local_2c,unaff_SS,param_2,0,0x120000,param_1);
  iVar2 = param_1 * 0x18 + (int)param_2;
  local_4 = param_2._2_2_;
  if ((*(char *)(iVar2 + 0x5e8) == '\x10') &&
     ((*(int *)(iVar2 + 0x5ea) != (int)local_a || (*(int *)(iVar2 + 0x5ec) != local_a._2_2_)))) {
    FUN_1010_0db0(local_2c,unaff_SS,(int)param_2,param_2._2_2_,0,0x120000,param_1);
  }
  return;
}


