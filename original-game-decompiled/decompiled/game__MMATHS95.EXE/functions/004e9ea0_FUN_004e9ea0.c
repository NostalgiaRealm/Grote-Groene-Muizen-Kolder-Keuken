
/* ==== FUN_004e9ea0 @ 004e9ea0 ==== 
 * signature: uint __stdcall FUN_004e9ea0(uint * param_1, byte * param_2)
 * body: 004e9ea0-004ea0c8
 */

uint FUN_004e9ea0(uint *param_1,byte *param_2)

{
  bool bVar1;
  char cVar2;
  short sVar3;
  int *piVar4;
  undefined2 extraout_var;
  uint uVar5;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  int iVar6;
  undefined2 extraout_var_02;
  char *pcVar7;
  undefined2 local_54a;
  byte local_548;
  char local_547 [263];
  byte local_440;
  char local_43f [263];
  byte local_338 [264];
  int local_230 [70];
  int local_118 [70];
  
  piVar4 = (int *)FUN_004011d0(*param_1);
  if (piVar4 == (int *)0x0) {
    return 0xffff;
  }
  *(byte *)(piVar4 + 3) = *(byte *)(piVar4 + 3) & 0xbf;
  if (param_2 == (byte *)0x0) {
    switch(*(char *)((int)piVar4 + 0xe)) {
    case '\x06':
      uVar5 = FUN_00414b80(piVar4);
      if ((char)uVar5 != '\0') {
        uVar5 = FUN_004503d0(piVar4,*param_1,local_118);
        if ((short)uVar5 != 0) {
          return uVar5;
        }
        FUN_00427a30(local_118,local_338);
        sVar3 = FUN_004e9e20(param_1,local_338,'\0');
        return CONCAT22(extraout_var_00,sVar3);
      }
      break;
    default:
      bVar1 = FUN_00407fb0(*param_1,&local_54a);
      if (!bVar1) {
        return CONCAT22(extraout_var,0xffff);
      }
      FUN_004a1ec0(piVar4,2,(void *)0x0,0);
      FUN_004a1ec0(piVar4,3,(void *)0x0,0);
      FUN_004a1e30(piVar4,0,'\0');
      uVar5 = FUN_004421c0(*param_1,5);
      break;
    case '\t':
    case '\n':
    case '\r':
      return CONCAT22((short)((uint)(*(char *)((int)piVar4 + 0xe) + -6) >> 0x10),0xffff);
    }
  }
  else {
    cVar2 = FUN_00414b80(piVar4);
    if (cVar2 == '\0') {
      sVar3 = FUN_004e9e20(param_1,param_2,'\x01');
      return CONCAT22(extraout_var_01,sVar3);
    }
    iVar6 = FUN_00450a00((short)*(char *)((int)piVar4 + 0xe));
    if (iVar6 == 0x23) {
      return 0xffff;
    }
    cVar2 = FUN_0042adb0(local_230,param_2,2,iVar6,(short)*param_1);
    if (cVar2 == '\0') {
      return CONCAT22(extraout_var_02,0xffd5);
    }
    *(ushort *)(piVar4 + 3) = *(ushort *)(piVar4 + 3) & 0xfefb;
    FUN_004a1b90(piVar4,0);
    FUN_00426ad0(*param_1,0xd);
    FUN_0042af00(local_230,&local_548);
    FUN_004294d0(local_230);
    FUN_00427a30(local_230,&local_440);
    if (local_440 == 0xff) {
      uVar5 = 0xffffffff;
      pcVar7 = local_43f;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar2 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar2 != '\0');
      uVar5 = ~uVar5 - 1;
    }
    else {
      uVar5 = (uint)local_440;
    }
    FUN_004a1ec0(piVar4,2,&local_440,uVar5 + 2);
    if (local_548 == 0xff) {
      uVar5 = 0xffffffff;
      pcVar7 = local_547;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar2 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar2 != '\0');
      uVar5 = ~uVar5 - 1;
    }
    else {
      uVar5 = (uint)local_548;
    }
    FUN_004a1ec0(piVar4,3,&local_548,uVar5 + 2);
    FUN_004a1e30(piVar4,0,'\x01');
    uVar5 = FUN_004e8f40(*param_1,8);
  }
  return uVar5 & 0xffff0000;
}


