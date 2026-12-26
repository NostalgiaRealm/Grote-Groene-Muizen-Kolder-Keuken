
/* ==== FUN_1418_0000 @ 1418:0000 ==== 
 * signature: undefined __stdcall16far FUN_1418_0000(void)
 * body: 1418:0000-1418:007e;1418:0080-1418:0084
 */

void __stdcall16far
FUN_1418_0000(int *param_1,int param_2,uint param_3,int param_4,long param_5,long param_6)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  long local_a;
  undefined4 local_6;
  
                    /* Segment:    132
                       Offset:     00177380
                       Length:     2578
                       Min Alloc:  2578
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  local_a = param_5 * param_6;
  pcVar1 = (char *)(param_3 + *param_1 + 0x4eU);
  iVar2 = (param_4 + (uint)CARRY2(param_3,*param_1 + 0x4eU)) * 0x1000 + ((int *)param_1)[1];
  local_6 = (char *)CONCAT22(iVar2,pcVar1);
  uVar3 = param_2 + 7U >> 3;
  if (uVar3 == 2) {
    FUN_1090_02fa(local_a,pcVar1,iVar2);
    return;
  }
  while (local_a = local_a + -1, -1 < local_a) {
    *local_6 = *local_6 + -0x80;
    local_6 = (char *)CONCAT22(local_6._2_2_ + (uint)CARRY2((uint)(char *)local_6,uVar3) * 0x1000,
                               (char *)local_6 + uVar3);
  }
  return;
}


