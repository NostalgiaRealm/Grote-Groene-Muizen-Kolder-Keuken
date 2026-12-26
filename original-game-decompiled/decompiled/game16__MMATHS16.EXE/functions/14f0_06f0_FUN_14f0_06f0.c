
/* ==== FUN_14f0_06f0 @ 14f0:06f0 ==== 
 * signature: undefined __stdcall16far FUN_14f0_06f0(void)
 * body: 14f0:06f0-14f0:075e;14f0:0770-14f0:0772;14f0:0774-14f0:0778;14f0:077a-14f0:077e;14f0:0780-14f0:0784;14f0:0786-14f0:078a;14f0:078c-14f0:0790;14f0:0792-14f0:0796;14f0:0798-14f0:07b7
 */

int __stdcall16far FUN_14f0_06f0(int *param_1,long *param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined1 local_242 [314];
  undefined1 local_108 [262];
  
  if (*param_2 != 1) {
    iVar1 = FUN_14f0_0000(param_2,param_3,0x800407dc);
    return iVar1;
  }
  FUN_1080_0f3a(local_108,unaff_SS,param_2[1]);
  FUN_1240_056c(local_108,unaff_SS,local_242,unaff_SS);
switchD_14f0_075a_caseD_ad:
  iVar1 = 0;
LAB_14f0_0739:
  do {
    iVar2 = FUN_14f0_06ba(local_242,unaff_SS);
  } while (iVar2 == 1);
  if (iVar2 < 0) {
    *param_1 = iVar1;
    return 0;
  }
  switch(iVar2) {
  case 0xad:
    goto switchD_14f0_075a_caseD_ad;
  case 0xae:
    iVar1 = iVar1 + 1;
    goto LAB_14f0_0739;
  case 0xaf:
    iVar1 = iVar1 + 2;
    goto LAB_14f0_0739;
  case 0xb0:
    iVar1 = iVar1 + 4;
    goto LAB_14f0_0739;
  case 0xb1:
    iVar1 = iVar1 + 8;
    goto LAB_14f0_0739;
  case 0xb2:
    iVar1 = iVar1 + 0x10;
    goto LAB_14f0_0739;
  case 0xb3:
    iVar1 = iVar1 + 0x20;
    goto LAB_14f0_0739;
  case 0xb4:
    iVar1 = iVar1 + 0x40;
    goto LAB_14f0_0739;
  default:
    FUN_1500_64f4();
    return iVar1;
  }
}


