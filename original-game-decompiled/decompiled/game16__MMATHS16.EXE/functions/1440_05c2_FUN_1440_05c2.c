
/* ==== FUN_1440_05c2 @ 1440:05c2 ==== 
 * signature: undefined __stdcall16far FUN_1440_05c2(void)
 * body: 1440:05c2-1440:0618;1440:061a-1440:0644;1440:0646-1440:0656;1440:0658-1440:0670;1440:0672-1440:0691
 */

void __stdcall16far
FUN_1440_05c2(long *param_1,int param_2,int param_3,undefined4 param_4,char param_5,
             undefined4 *param_6,undefined2 param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  long lVar6;
  
  uVar5 = (undefined2)((ulong)*param_6 >> 0x10);
  iVar4 = (int)*param_6;
  uVar1 = *(uint *)(iVar4 + 0x36);
  uVar2 = *(uint *)(iVar4 + 0x38);
  uVar3 = uVar2 | uVar1;
  if (uVar3 == 0) {
    return;
  }
  iVar4 = FUN_1008_68e0(uVar1,uVar2,(int)param_4,(int)((ulong)param_4 >> 0x10));
  if (uVar3 == 0 && iVar4 == 0) goto LAB_1440_0683;
  if (param_3 != 0) goto LAB_1440_067d;
  if (param_2 == 9) {
    iVar4 = FUN_1440_032a(iVar4,uVar3);
LAB_1440_0623:
    lVar6 = (long)iVar4;
LAB_1440_0624:
    *(int *)param_1 = (int)lVar6;
    *(undefined2 *)((int)(long *)param_1 + 2) = (int)((ulong)lVar6 >> 0x10);
  }
  else if (param_2 == 10) {
    if (param_5 == '\0') {
      iVar4 = FUN_1008_696c(0x1008,iVar4,uVar3);
      goto LAB_1440_0623;
    }
    FUN_1008_68fe(iVar4,uVar3,*param_1 != 0);
  }
  else {
    if (param_2 == 0xf) {
      lVar6 = FUN_1440_046e(iVar4,uVar3);
      goto LAB_1440_0624;
    }
    if (param_2 == 0x10) {
      *param_1 = 0;
    }
  }
LAB_1440_067d:
  if (param_5 == '\0') {
    return;
  }
LAB_1440_0683:
  *param_1 = 0;
  return;
}


