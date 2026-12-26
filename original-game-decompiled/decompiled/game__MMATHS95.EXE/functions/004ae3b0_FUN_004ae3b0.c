
/* ==== FUN_004ae3b0 @ 004ae3b0 ==== 
 * signature: undefined __cdecl FUN_004ae3b0(int param_1, undefined8 param_2, int param_3, int param_4, uint * param_5, undefined4 param_6, undefined4 param_7, int param_8)
 * body: 004ae3b0-004ae4d5
 */

void __cdecl
FUN_004ae3b0(int param_1,undefined8 param_2,int param_3,int param_4,uint *param_5,undefined4 param_6
            ,undefined4 param_7,int param_8)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  short sVar5;
  uint unaff_retaddr;
  short in_stack_00001704;
  
  FUN_004ff9ec();
  iVar4 = 0;
  sVar5 = 0;
  param_2 = 0;
  FUN_0042cd00(&param_3);
  param_5 = *(uint **)(DAT_005125d4 + 8);
  if (param_5 != (uint *)0x0) {
    uVar3 = FUN_004052e0((int)&param_3);
    cVar2 = (char)uVar3;
    iVar1 = param_3;
    param_3 = param_4;
    while (param_4 = param_3, cVar2 == '\0') {
      FUN_00404ba0(0,(int *)param_5,(int)&stack0x00000028,&param_4,DAT_00511050,DAT_00511054);
      param_8 = param_4;
      in_stack_00001704 = in_stack_00001704 + 1;
      FUN_004044d0((int)&stack0x00000028,(uint *)&stack0x00000000,'\x01','\x01');
      if ((unaff_retaddr != 0) || (param_1 != 0)) {
        iVar4 = param_4;
        sVar5 = in_stack_00001704;
      }
      param_2 = FUN_00404690((uint *)&param_2,(uint *)&stack0x00000000);
      uVar3 = FUN_004052e0((int)&param_3);
      iVar1 = param_3;
      param_3 = param_4;
      cVar2 = (char)uVar3;
    }
    if (sVar5 != in_stack_00001704) {
      if (sVar5 == 0) {
        param_3 = iVar1;
        FUN_004c9fa0(param_5);
        iVar1 = param_3;
      }
      else {
        *(int *)*param_5 = iVar4;
      }
      param_3 = iVar1;
      FUN_004ae270(param_5);
    }
  }
  iVar4 = DAT_005125d4;
  *(undefined4 *)(DAT_005125d4 + 0x12a8) = (undefined4)param_2;
  *(undefined4 *)(iVar4 + 0x12ac) = param_2._4_4_;
  return;
}


