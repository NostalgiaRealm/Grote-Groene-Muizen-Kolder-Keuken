
/* ==== FUN_1080_0bb6 @ 1080:0bb6 ==== 
 * signature: undefined __stdcall16far FUN_1080_0bb6(void)
 * body: 1080:0bb6-1080:0bfc;1080:0bfe-1080:0c1a;1080:0c1c-1080:0c24
 */

ulong __stdcall16far FUN_1080_0bb6(ulong param_1,ulong param_2,long *param_3)

{
  int iVar1;
  uint uVar2;
  long *plVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined1 local_a [4];
  undefined1 local_6 [4];
  
  uVar4 = (undefined2)((ulong)param_3 >> 0x10);
  plVar3 = (long *)param_3;
  if (plVar3[1] == 0) {
    if (plVar3[2] != 0) {
      return param_1;
    }
    if (*param_3 != 0) {
      uVar2 = FUN_1078_1e40(param_1,param_2,*param_3);
      return (ulong)uVar2;
    }
  }
  else {
    iVar1 = FUN_1410_083c(local_a,unaff_SS,local_6,unaff_SS,param_2,plVar3,uVar4);
    if (iVar1 == 0) {
      return param_2;
    }
  }
  return 0xffffffff;
}


