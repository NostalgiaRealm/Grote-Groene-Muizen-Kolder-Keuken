
/* ==== FUN_004e6860 @ 004e6860 ==== 
 * signature: undefined4 __stdcall FUN_004e6860(int * param_1, char param_2, short param_3, int * param_4)
 * body: 004e6860-004e6c00
 */

undefined4 FUN_004e6860(int *param_1,char param_2,short param_3,int *param_4)

{
  int *piVar1;
  uint *puVar2;
  char cVar3;
  undefined1 uVar4;
  short sVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined3 extraout_var;
  int iVar9;
  uint uVar10;
  int local_11c;
  int local_118 [4];
  byte local_108 [264];
  
  uVar10 = (uint)param_3;
  piVar1 = *(int **)(*param_1 + 8);
  if ((int)uVar10 < 0x168) {
    if (uVar10 == 0x167) {
      if (param_2 == '\0') {
        FUN_00499a20(piVar1,local_108);
        FUN_0041cc80(param_4,local_108);
      }
      else {
        uVar7 = FUN_004159c0(param_4);
        if ((char)uVar7 != '\0') {
          FUN_00414420((undefined4 *)param_4[1],local_108);
          FUN_00499990(piVar1,local_108);
        }
      }
    }
    else {
      uVar6 = uVar10;
      if (uVar10 != 0xa5) goto switchD_004e68ac_caseD_16a;
      if (param_2 == '\0') {
        puVar2 = *(uint **)(*param_1 + 0xc);
        if (puVar2 != (uint *)0x0) {
          puVar8 = FUN_004161d0(puVar2,1);
          param_4[1] = (int)puVar8;
          if (*param_4 != 0) {
            *param_4 = 1;
          }
        }
      }
      else {
        uVar7 = FUN_004159c0(param_4);
        if ((char)uVar7 != '\0') {
          FUN_0040eb00(*(uint **)(*param_1 + 0xc));
          puVar8 = FUN_004161d0((uint *)param_4[1],1);
          *(undefined4 **)(*param_1 + 0xc) = puVar8;
        }
      }
    }
    goto LAB_004e6bee;
  }
  uVar6 = uVar10 - 0x168;
  switch(uVar10) {
  case 0x168:
    if (param_2 == '\0') {
      FUN_00499a80(piVar1,local_108);
      FUN_0041cc80(param_4,local_108);
    }
    else {
      uVar7 = FUN_004159c0(param_4);
      if ((char)uVar7 != '\0') {
        FUN_00414420((undefined4 *)param_4[1],local_108);
        FUN_00499a40(piVar1,local_108);
      }
    }
    break;
  case 0x169:
    if (param_2 != '\0') {
      uVar7 = FUN_004156f0(param_4,&local_11c);
      if ((char)uVar7 != '\0') {
        FUN_00457da0(piVar1,(char)local_11c);
      }
      break;
    }
    *param_4 = 4;
    uVar7 = FUN_00457e40(piVar1);
    iVar9 = (int)(char)uVar7;
    goto LAB_004e6beb;
  default:
switchD_004e68ac_caseD_16a:
    return uVar6 & 0xffffff00;
  case 0x16b:
    if (param_2 != '\0') {
      uVar7 = FUN_004156f0(param_4,&local_11c);
      if ((char)uVar7 != '\0') {
        FUN_00499b40(piVar1,1 - (local_11c == 0));
      }
      break;
    }
    *param_4 = 4;
    cVar3 = FUN_00499ba0(piVar1);
    iVar9 = (int)cVar3;
    goto LAB_004e6beb;
  case 0x187:
    if (param_2 == '\0') {
      FUN_00499c20(piVar1,local_118);
      FUN_004d9b30(local_118,param_4);
    }
    else {
      uVar7 = FUN_004d9b00(param_4,local_118);
      if ((char)uVar7 != '\0') {
        FUN_00499cc0(piVar1,(short *)local_118);
      }
    }
    break;
  case 0x1b5:
    if (param_2 == '\0') {
      FUN_00499e00(piVar1,local_118);
      FUN_004d9b30(local_118,param_4);
    }
    else {
      uVar7 = FUN_004d9b00(param_4,local_118);
      if ((char)uVar7 != '\0') {
        FUN_00499e90(piVar1,local_118);
      }
    }
    break;
  case 0x1b6:
    if (param_2 == '\0') {
      FUN_00499f10(piVar1,local_118);
      FUN_004d9b30(local_118,param_4);
    }
    else {
      FUN_004de000(0x39);
    }
    break;
  case 0x1b7:
    if (param_2 != '\0') {
      uVar7 = FUN_004156f0(param_4,&local_11c);
      if ((char)uVar7 != '\0') {
        FUN_00499da0(piVar1,(short)local_11c);
      }
      break;
    }
    *param_4 = 4;
    sVar5 = FUN_00499df0(piVar1);
    goto LAB_004e6be8;
  case 0x1b8:
    if (param_2 != '\0') {
      uVar7 = FUN_004156f0(param_4,&local_11c);
      if ((char)uVar7 != '\0') {
        FUN_00499d70(piVar1,'\x01' - (local_11c == 0));
      }
      break;
    }
    *param_4 = 4;
    uVar4 = FUN_00499d90(piVar1);
    sVar5 = (short)CONCAT31(extraout_var,uVar4);
LAB_004e6be8:
    iVar9 = (int)sVar5;
LAB_004e6beb:
    param_4[1] = iVar9;
  }
LAB_004e6bee:
  uVar7 = FUN_00412800();
  return CONCAT31((int3)((uint)uVar7 >> 8),1);
}


