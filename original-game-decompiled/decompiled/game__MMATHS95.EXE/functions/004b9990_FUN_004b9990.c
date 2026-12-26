
/* ==== FUN_004b9990 @ 004b9990 ==== 
 * signature: undefined4 __stdcall FUN_004b9990(int * param_1, undefined4 param_2, int * param_3)
 * body: 004b9990-004b9b4a
 */

undefined4 FUN_004b9990(int *param_1,undefined4 param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  int unaff_EBX;
  int unaff_ESI;
  uint uVar3;
  uint *unaff_retaddr;
  short sVar4;
  char *pcVar5;
  char local_b0 [32];
  undefined1 auStack_90 [44];
  undefined1 auStack_64 [20];
  undefined1 auStack_50 [72];
  int *piStack_8;
  
  local_b0[8] = '\0';
  local_b0[9] = '\0';
  local_b0[10] = '\0';
  local_b0[0xb] = '\0';
  local_b0[4] = '\0';
  local_b0[5] = '\0';
  local_b0[6] = '\0';
  local_b0[7] = '\0';
  local_b0[0] = '\0';
  local_b0[1] = '\0';
  local_b0[2] = '\0';
  local_b0[3] = '\0';
  iVar2 = FUN_004f5590(param_3,(int *)&DAT_005172a8);
  if (iVar2 == 0) {
    return 0;
  }
  pcVar5 = s_symbolString_0051a080;
  iVar2 = (**(code **)(*param_1 + 0x28))();
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*param_1 + 0x14))(param_1,9,local_b0);
    if (((iVar2 == 0) && (2 < (int)pcVar5)) && ((int)pcVar5 < 0x21)) {
      iVar2 = FUN_004b8ba0(local_b0,(int *)&stack0xffffff4c);
    }
    else {
      iVar2 = -0x7ffbffff;
    }
    bVar1 = false;
    if (iVar2 == 0) {
      iVar2 = (**(code **)(*param_1 + 0x14))(param_1,3,&stack0xffffff48);
      if (iVar2 == 0) {
        if (unaff_ESI == 1) {
          iVar2 = (**(code **)(*param_1 + 0x14))(param_1,9,auStack_50);
          uVar3 = -(uint)(iVar2 == 0) & (uint)auStack_64;
          iVar2 = (**(code **)(*param_1 + 0x28))
                            (param_1,0,&stack0xffffff2c,s_displayNameString_0051a090);
          if (((iVar2 == 0) && (2 < (int)pcVar5)) &&
             (((int)pcVar5 < 0x41 &&
              (iVar2 = (**(code **)(*param_1 + 0x14))(param_1,9,auStack_90), iVar2 == 0)))) {
            bVar1 = true;
            FUN_004b2b50(auStack_90,uVar3,(undefined4 *)&stack0xffffff44);
          }
          if (!bVar1) {
            FUN_004b2b50(local_b0,uVar3,(undefined4 *)&stack0xffffff44);
          }
        }
        else if (unaff_ESI != 2) {
          pcVar5 = local_b0;
          sVar4 = 7;
          goto LAB_004b9b38;
        }
        iVar2 = FUN_00465fc0(unaff_retaddr,param_1,unaff_EBX,0,piStack_8);
        if (iVar2 == 0) {
          return 0;
        }
        FUN_004b2b60();
        return 0;
      }
      pcVar5 = local_b0;
      sVar4 = 6;
    }
    else {
      pcVar5 = local_b0;
      sVar4 = 5;
    }
  }
  else {
    pcVar5 = (char *)0x0;
    sVar4 = 4;
  }
LAB_004b9b38:
  FUN_004b8930(sVar4,pcVar5,(char *)0x0);
  return 0;
}


