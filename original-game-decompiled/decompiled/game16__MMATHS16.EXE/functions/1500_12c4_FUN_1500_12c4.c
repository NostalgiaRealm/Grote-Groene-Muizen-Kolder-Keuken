
/* ==== FUN_1500_12c4 @ 1500:12c4 ==== 
 * signature: undefined __stdcall16far FUN_1500_12c4(void)
 * body: 1500:12c4-1500:1346;1500:1348-1500:1380
 */

uint __stdcall16far FUN_1500_12c4(ulong *param_1,char param_2,undefined4 *param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  undefined2 unaff_SS;
  undefined4 local_a;
  undefined4 uStack_6;
  
  if (*(int *)0x8784 == 2) {
    if (param_2 == '\0') {
      uVar2 = FUN_11c0_1010((ulong *)param_1,param_1._2_2_,0x20004);
      uVar4 = (ulong)uVar2;
      if ((((char)uVar2 != '\0') && (0 < (long)*param_1)) &&
         (uVar4 = *param_1, (long)uVar4 <= *(long *)((int)*param_3 + 8))) goto LAB_1500_1336;
    }
    else {
      piVar1 = (int *)*(undefined4 *)0x8774;
      iVar3 = *(int *)0x877c - (0x10 - *piVar1);
      local_a = *(undefined4 *)(iVar3 + 8);
      uStack_6 = *(undefined4 *)(iVar3 + 0xc);
      uVar2 = FUN_1500_0ab8(param_1,&local_a,unaff_SS,param_3);
      uVar4 = (ulong)uVar2;
      if ((char)uVar2 != '\0') {
        *param_1 = *param_1 + 1;
LAB_1500_1336:
        return (uint)CONCAT31((int3)(uVar4 >> 8),1);
      }
      *param_1 = *param_1 + 1;
    }
  }
  else {
    uVar2 = FUN_1500_64f4();
    uVar4 = (ulong)uVar2;
  }
  return (uint)uVar4 & 0xff00;
}


