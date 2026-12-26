
/* ==== FUN_004e1ec0 @ 004e1ec0 ==== 
 * signature: undefined __stdcall FUN_004e1ec0(int param_1, undefined4 * param_2, undefined4 param_3, int * param_4)
 * body: 004e1ec0-004e203e
 */

void FUN_004e1ec0(int param_1,undefined4 *param_2,undefined4 param_3,int *param_4)

{
  short *psVar1;
  ushort *puVar2;
  uint *puVar3;
  undefined4 uVar4;
  ushort uVar5;
  ushort local_12;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  psVar1 = (short *)((int)param_2 + 6);
  local_c = param_2[2];
  local_10 = (int)*psVar1;
  local_8 = local_10;
  local_4 = local_c;
  FUN_00443950(&local_10);
  *psVar1 = (short)local_10;
  param_2[2] = local_c;
  if ((local_10 == 8) && (0x2a < local_c)) {
    uVar5 = (ushort)local_c;
    switch(uVar5) {
    case 0x5a:
      FUN_004e1c90(param_1,param_2,param_4);
      break;
    case 0x5b:
      *(undefined2 *)param_2 = 1;
      uVar4 = FUN_004e1e90(*(short *)(*param_4 + 0x10));
      *(undefined4 *)((int)param_2 + 2) = uVar4;
      break;
    case 0x5c:
      FUN_004ef910(param_4);
      break;
    default:
      puVar2 = FUN_0040ff10(*(uint **)(*param_4 + 0x12),uVar5,'\0',&local_12);
      if ((puVar2 != (ushort *)0x0) && (*(int *)(puVar2 + 2) < 0)) {
        puVar3 = *(uint **)(*param_4 + 0x1a);
        if (puVar3 == (uint *)0x0) {
          puVar3 = (uint *)FUN_004e1c10(*(undefined4 *)(*param_4 + 8),param_4);
          *(uint **)(*param_4 + 0x1a) = puVar3;
        }
        FUN_004e2480(param_1,param_2,param_3,puVar3);
        break;
      }
      goto LAB_004e2021;
    case 0x82:
      FUN_004e1ec0(param_1 + -1,(undefined4 *)psVar1,param_3,param_4);
      uVar4 = *(undefined4 *)psVar1;
      *psVar1 = 0;
      *param_2 = uVar4;
      *(undefined2 *)(param_2 + 1) = *(undefined2 *)((int)param_2 + 10);
      break;
    case 0x96:
    case 0x97:
      FUN_004e1cf0(param_1,(undefined2 *)param_2,*(uint **)(*param_4 + 0x12),'\x01',uVar5 == 0x97);
      break;
    case 0x98:
      puVar3 = FUN_004ef750(param_4);
      *(uint **)((int)param_2 + 2) = puVar3;
      if (puVar3 != (uint *)0x0) {
        *(undefined2 *)param_2 = 1;
      }
    }
  }
  else {
LAB_004e2021:
    FUN_004ddfe0(0x1e);
  }
  *psVar1 = (short)local_8;
  param_2[2] = local_4;
  return;
}


