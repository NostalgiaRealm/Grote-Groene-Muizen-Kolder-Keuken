
/* ==== FUN_004981d0 @ 004981d0 ==== 
 * signature: undefined __stdcall FUN_004981d0(int * param_1)
 * body: 004981d0-00498428
 */

void FUN_004981d0(int *param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint local_c;
  int local_8;
  undefined4 local_4;
  
  sVar1 = *(short *)((int)param_1 + 0x1a);
  iVar3 = param_1[1];
  local_4 = *(undefined4 *)(*param_1 + 2);
  switch(*(undefined4 *)(iVar3 + 8)) {
  case 0x277:
    puVar4 = (undefined4 *)(iVar3 + 0xc);
    iVar3 = FUN_00497f30(sVar1,8);
    iVar2 = FUN_0043bd60(iVar3,puVar4);
    break;
  case 0x278:
    iVar2 = FUN_004d2680(iVar3,2,&local_8);
    if (iVar2 == 0) {
      FUN_00497fd0(sVar1,'\0',local_8,9,&local_c);
      local_c = FUN_004eb4d0(local_c);
      iVar2 = FUN_004d1dd0(local_c,(undefined4 *)(iVar3 + 0xc));
    }
    break;
  default:
    iVar2 = FUN_004a0da0(local_4,iVar3);
    break;
  case 0x27b:
    iVar2 = FUN_004d2680(iVar3,2,&local_8);
    if (iVar2 == 0) {
      FUN_00497fd0(sVar1,'\0',local_8,10,&local_c);
      iVar2 = FUN_0043bd60((uint)(local_c != 0),(undefined4 *)(iVar3 + 0xc));
    }
    break;
  case 0x27c:
    iVar2 = FUN_004d2680(iVar3,2,&local_8);
    if ((iVar2 == 0) && (iVar2 = FUN_004d2680(iVar3,3,(int *)&local_c), iVar2 == 0)) {
      FUN_00497fd0(sVar1,'\x01',local_8,10,&local_c);
    }
    break;
  case 0x27d:
    iVar2 = FUN_004d2680(iVar3,2,&local_8);
    if (iVar2 == 0) {
      FUN_00497fd0(sVar1,'\0',local_8,0xb,&local_c);
      iVar2 = FUN_0043bd60(local_c,(undefined4 *)(iVar3 + 0xc));
    }
    break;
  case 0x27e:
    iVar2 = FUN_004d2680(iVar3,2,&local_8);
    if (iVar2 == 0) {
      FUN_00497fd0(sVar1,'\0',local_8,0xc,&local_c);
      iVar2 = FUN_0043bd60(local_c,(undefined4 *)(iVar3 + 0xc));
    }
    break;
  case 0x27f:
    iVar2 = FUN_004d2680(iVar3,2,&local_8);
    if (iVar2 == 0) {
      FUN_00497fd0(sVar1,'\0',local_8,0xd,&local_c);
      iVar2 = FUN_0043bd60(local_c,(undefined4 *)(iVar3 + 0xc));
    }
    break;
  case 0x280:
    iVar2 = FUN_004d2680(iVar3,2,&local_8);
    if (iVar2 == 0) {
      FUN_00497fd0(sVar1,'\0',local_8,0xe,&local_c);
      iVar2 = FUN_0043bd60(local_c,(undefined4 *)(iVar3 + 0xc));
    }
    break;
  case 0x281:
    iVar2 = FUN_004d2680(iVar3,2,&local_8);
    if (iVar2 == 0) {
      FUN_00497fd0(sVar1,'\0',local_8,0xf,&local_c);
      iVar2 = FUN_004d1e30(local_c,(undefined4 *)(iVar3 + 0xc));
    }
  }
  param_1[7] = iVar2;
  return;
}


