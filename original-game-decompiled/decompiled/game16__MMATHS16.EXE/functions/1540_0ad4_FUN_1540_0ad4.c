
/* ==== FUN_1540_0ad4 @ 1540:0ad4 ==== 
 * signature: undefined __stdcall16far FUN_1540_0ad4(void)
 * body: 1540:0ad4-1540:0b1e;1540:0b20-1540:0ba9
 */

void __stdcall16far
FUN_1540_0ad4(int *param_1,undefined2 param_2,char param_3,undefined2 param_4,undefined2 param_5)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  code *pcVar3;
  int iVar4;
  int extraout_DX;
  int iVar5;
  undefined2 unaff_SS;
  undefined8 local_a;
  
  if (param_3 == '\0') {
    FUN_1148_09ec(&local_a,unaff_SS,param_4,0,param_5);
    iVar5 = extraout_DX;
    iVar4 = FUN_1008_0440();
    param_1[2] = iVar4;
    param_1[3] = iVar5;
    if ((double)*(long *)(param_1 + 2) != local_a) {
      FUN_10e8_1690(param_1,param_2,SUB82(local_a,0),(int)((qword)local_a >> 0x10),
                    (int)((qword)local_a >> 0x20),(int)((qword)local_a >> 0x30));
    }
    return;
  }
  if (param_1[1] == 0) {
    if (*param_1 == 4) {
      local_a = (double)*(long *)(param_1 + 2);
      pcVar3 = (code *)swi(0x3d);
      (*pcVar3)();
    }
    else {
      if (*param_1 != 9) goto LAB_1540_0afc;
      puVar1 = (undefined4 *)*(undefined2 *)param_1[2];
      uVar2 = ((undefined2 *)param_1[2])[1];
      local_a = (double)CONCAT44(puVar1[1],*puVar1);
    }
    FUN_1148_09ec(&local_a,unaff_SS,param_4,1,param_5);
    return;
  }
LAB_1540_0afc:
  FUN_1500_64c2(*param_1,param_1[1],(int)*(undefined4 *)(param_1 + 2),
                (int)((ulong)*(undefined4 *)(param_1 + 2) >> 0x10),7);
  return;
}


