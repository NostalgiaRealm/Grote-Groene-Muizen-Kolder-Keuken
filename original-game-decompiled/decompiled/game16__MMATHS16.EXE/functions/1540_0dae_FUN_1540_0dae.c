
/* ==== FUN_1540_0dae @ 1540:0dae ==== 
 * signature: undefined __stdcall16far FUN_1540_0dae(void)
 * body: 1540:0dae-1540:0de6;1540:0de8-1540:0e88
 */

uint __stdcall16far
FUN_1540_0dae(undefined2 *param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  char cVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined1 uVar4;
  undefined1 extraout_AH;
  undefined2 unaff_SS;
  undefined1 local_12 [4];
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a [3];
  undefined2 local_4;
  
  cVar1 = FUN_1090_0164(local_a,unaff_SS,param_3,param_4);
  if (cVar1 != '\0') {
    *param_1 = local_a[0];
    uVar4 = 0;
    param_1[2] = 0;
    param_1[4] = 0;
LAB_1540_0ddf:
    return CONCAT11(uVar4,1);
  }
  cVar1 = FUN_1500_3834(param_3,param_4);
  if (cVar1 == '\0') {
    uVar2 = FUN_1500_64f4(0x40);
  }
  else {
    uVar3 = *(undefined2 *)(param_3 + 4);
    local_4 = *(undefined2 *)(param_3 + 6);
    uVar2 = FUN_1500_249e(0,local_12,unaff_SS,0,uVar3,local_4);
    if ((char)uVar2 != '\0') {
      *param_1 = 0xffff;
      param_1[4] = 0;
      param_1[1] = local_c;
      param_1[2] = local_e;
      FUN_10a0_0988(param_1 + 1,param_2);
      uVar3 = FUN_1500_249e(1,local_12,unaff_SS,1,uVar3,local_4);
      uVar4 = (undefined1)((uint)uVar3 >> 8);
      if ((char)uVar3 != '\0') {
        param_1[3] = local_c;
        param_1[4] = local_e;
        FUN_10a0_0988(param_1 + 3,param_2);
        uVar4 = extraout_AH;
      }
      goto LAB_1540_0ddf;
    }
  }
  return uVar2 & 0xff00;
}


