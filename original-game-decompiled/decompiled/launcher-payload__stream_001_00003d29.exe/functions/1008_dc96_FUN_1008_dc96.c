
/* ==== FUN_1008_dc96 @ 1008:dc96 ==== 
 * signature: undefined __cdecl16far FUN_1008_dc96(void)
 * body: 1008:dc96-1008:ddad
 */

char * __cdecl16far
FUN_1008_dc96(char *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined1 *puVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  uint extraout_DX;
  undefined2 unaff_SS;
  undefined2 uVar5;
  undefined1 local_10a [258];
  uint local_8;
  undefined4 local_6;
  
  FUN_1010_6c68(param_3,param_4,0x768e,0x1010);
  uVar5 = param_2;
  LSTRCPY(0x1010,param_3,param_4,param_1);
  if (*param_1 != ';') {
    uVar3 = extraout_DX;
    puVar1 = (undefined1 *)FUN_1010_6b62(param_1,param_2,0x3b,uVar5);
    local_6 = (char *)CONCAT22(uVar3,(char *)local_6);
    local_8 = uVar3 | (uint)puVar1;
    if (local_8 != 0) {
      *puVar1 = 0;
    }
    pcVar2 = (char *)FUN_1010_6c12(param_1,param_2,0x768e,0x1010);
    local_6._2_2_ = local_8;
    uVar3 = FUN_1000_0398(0x768e,0x1010,(int)*pcVar2);
    local_8 = local_8 | uVar3;
    if (local_8 == 0) {
      pcVar2 = pcVar2 + 1;
    }
    *pcVar2 = '\0';
    for (; (param_1 <= pcVar2 && (*pcVar2 != '\\')); pcVar2 = pcVar2 + -1) {
    }
    local_6 = (char *)CONCAT22(local_6._2_2_,pcVar2);
    if ((*local_6 == '\\') &&
       (iVar4 = FUN_1010_6b62(param_1,param_2,0x3d,uVar5), local_8 != 0 || iVar4 != 0)) {
      LSTRCPY(0x1010,(char *)local_6 + 1,local_6._2_2_,local_10a);
      LSTRCPY(0x1088,local_10a,unaff_SS,iVar4 + 1);
    }
    while ((*(byte *)(*param_1 + 0x1d9) & 8) != 0) {
      param_1 = param_1 + 1;
    }
  }
  return param_1;
}


