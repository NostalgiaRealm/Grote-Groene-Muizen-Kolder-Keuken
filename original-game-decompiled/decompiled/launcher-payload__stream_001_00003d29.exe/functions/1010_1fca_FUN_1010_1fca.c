
/* ==== FUN_1010_1fca @ 1010:1fca ==== 
 * signature: undefined __cdecl16far FUN_1010_1fca(void)
 * body: 1010:1fca-1010:21be
 */

undefined2 __cdecl16far
FUN_1010_1fca(undefined2 param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4,
             char *param_5,undefined2 param_6,undefined2 *param_7,int param_8,undefined2 param_9)

{
  char *pcVar1;
  int in_DX;
  int extraout_DX;
  int iVar2;
  int extraout_DX_00;
  int extraout_DX_01;
  int extraout_DX_02;
  int extraout_DX_03;
  undefined2 *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  
  *param_5 = '\0';
  uVar6 = 0x1010;
  pcVar1 = (char *)FUN_1000_02dc(0x7098,0x1010);
  if ((((in_DX != 0 || pcVar1 != (char *)0x0) && ((*(byte *)(*pcVar1 + 0x1d9) & 3) != 0)) &&
      (pcVar1[1] == ':')) && (pcVar1[2] == '\\')) {
    uVar6 = 3;
    FUN_1000_026e(param_5,param_6,pcVar1,in_DX,3);
    param_5[3] = '\0';
  }
  uVar4 = 0x1000;
  if (*param_5 == '\0') {
    uVar4 = 0x1088;
    uVar6 = param_6;
    LSTRCPY(0x1000,0x7856,0x1010,param_5);
  }
  if ((*(byte *)(*param_5 + 0x1d9) & 2) != 0) {
    *param_5 = *param_5 + -0x20;
  }
  uVar5 = param_6;
  LSTRCAT(uVar4,param_1,param_2,param_5);
  iVar2 = extraout_DX;
  uVar4 = FUN_1010_3ca8(param_5,param_6,0,0,uVar5,uVar6);
  *param_3 = uVar4;
  param_3[1] = iVar2;
  puVar3 = (undefined2 *)param_7;
  uVar4 = (undefined2)((ulong)param_7 >> 0x10);
  if (iVar2 < 0) {
    *param_5 = 'C';
    uVar6 = FUN_1010_3ca8(param_5,param_6,0,0,uVar5,uVar6);
    *param_3 = uVar6;
    param_3[1] = iVar2;
    if (iVar2 < 0) {
      uVar6 = param_6;
      LSTRCPY(0x1010,0x772e,0x1010,param_5 + 3);
      iVar2 = extraout_DX_00;
      uVar6 = FUN_1010_3ca8(param_5,param_6,1,1,uVar6);
      *param_7 = uVar6;
      puVar3[1] = iVar2;
      if (iVar2 < 0) {
        *param_5 = 'A';
        uVar6 = param_6;
        LSTRCPY(0x1010,param_1,param_2,param_5 + 3);
        iVar2 = extraout_DX_01;
        uVar6 = FUN_1010_3ca8(param_5,param_6,0,0,uVar6);
        *param_3 = uVar6;
        param_3[1] = iVar2;
        if (-1 < iVar2) goto LAB_1010_215c;
        uVar6 = param_6;
        LSTRCPY(0x1010,0x772e,0x1010,param_5 + 3);
        iVar2 = extraout_DX_02;
        uVar6 = FUN_1010_3ca8(param_5,param_6,1,1,uVar6);
        *param_7 = uVar6;
        puVar3[1] = iVar2;
        if (iVar2 < 0) {
          return 1;
        }
      }
      FUN_1010_3fb6(*param_7,puVar3[1]);
    }
  }
LAB_1010_215c:
  uVar5 = param_9;
  LSTRCPY(0x1010,param_5,param_6,param_8);
  uVar6 = param_9;
  LSTRCPY(0x1088,0x772e,0x1010,param_8 + 3);
  LSTRCPY(0x1088,param_1,param_2,param_5 + 3);
  iVar2 = extraout_DX_03;
  uVar6 = FUN_1010_3ca8(param_8,param_9,1,1,param_6,uVar6,uVar5);
  *param_7 = uVar6;
  puVar3[1] = iVar2;
  if (iVar2 < 0) {
    return 1;
  }
  return 0;
}


