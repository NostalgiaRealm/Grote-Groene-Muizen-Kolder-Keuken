
/* ==== FUN_1540_0888 @ 1540:0888 ==== 
 * signature: undefined __stdcall16far FUN_1540_0888(void)
 * body: 1540:0888-1540:08de;1540:08e0-1540:0920;1540:0922-1540:0948;1540:094a-1540:0984;1540:0986-1540:09a4;1540:09a6-1540:09e0;1540:09e2-1540:09f0;1540:09f2-1540:0a54
 */

void __stdcall16far
FUN_1540_0888(undefined4 *param_1,char param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined1 local_114 [262];
  undefined2 local_e [2];
  undefined4 local_a;
  undefined4 local_6;
  
  FUN_1540_0778(&local_6,unaff_SS,param_4);
  if ((*(int *)0x8804 == 0) &&
     (FUN_1540_06ce(&local_a,unaff_SS,param_5,local_6), *(int *)0x8804 == 0)) {
    if (param_3 == 1) {
      if (param_2 == '\0') {
        FUN_15a0_1056(local_114,unaff_SS,local_a,local_6);
        FUN_10b0_1d18(local_114,unaff_SS,param_1);
        return;
      }
      cVar1 = FUN_1090_06ae((undefined4 *)param_1,param_1._2_2_);
      if (cVar1 != '\0') {
        FUN_1080_0f3a(local_114,unaff_SS,((undefined4 *)param_1)[1]);
        FUN_15a0_1074(local_114,unaff_SS,local_a,local_6);
      }
    }
    else if (param_3 == 2) {
      if (param_2 == '\0') {
        cVar1 = FUN_15a0_1092(local_a,local_6);
LAB_1540_0993:
        *(int *)((undefined4 *)param_1 + 1) = (int)cVar1;
        *(int *)((int)(undefined4 *)param_1 + 6) = (int)cVar1 >> 0xf;
        return;
      }
      cVar1 = FUN_1090_02c6(local_e,unaff_SS,param_1);
      if (cVar1 != '\0') {
        FUN_15a0_10ac();
        return;
      }
    }
    else if (param_3 == 3) {
      if (param_2 == '\0') {
        cVar1 = FUN_15a0_10ca(local_a,local_6);
        goto LAB_1540_0993;
      }
      cVar1 = FUN_1090_02c6(local_e,unaff_SS,param_1);
      if (cVar1 != '\0') {
        FUN_15a0_10e4();
        return;
      }
    }
    else if (param_3 == 4) {
      if (param_2 == '\0') {
        uVar3 = FUN_15a0_1102(local_a,local_6);
        iVar2 = (int)((ulong)uVar3 >> 0x10);
        *(int *)((undefined4 *)param_1 + 1) = (int)uVar3;
        *(int *)((int)(undefined4 *)param_1 + 6) = iVar2;
        if (iVar2 != 0 || *(int *)((undefined4 *)param_1 + 1) != 0) {
          *param_1 = 1;
        }
      }
      else {
        cVar1 = FUN_1090_06ae((undefined4 *)param_1,param_1._2_2_);
        if (cVar1 != '\0') {
          FUN_15a0_1118(((undefined4 *)param_1)[1],local_a,local_6);
          return;
        }
      }
    }
  }
  return;
}


