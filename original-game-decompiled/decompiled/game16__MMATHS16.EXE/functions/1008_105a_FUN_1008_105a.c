
/* ==== FUN_1008_105a @ 1008:105a ==== 
 * signature: undefined __cdecl16near FUN_1008_105a(void)
 * body: 1008:105a-1008:10fe;1008:111d-1008:113c
 */

uint __cdecl16near FUN_1008_105a(byte param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int in_DX;
  char *pcVar4;
  uint uVar5;
  undefined2 uVar6;
  undefined4 local_8;
  
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  pcVar4 = (char *)param_2;
  pcVar1 = pcVar4;
  if (pcVar4[1] == ':') {
    pcVar1 = pcVar4 + 2;
  }
  local_8 = (char *)CONCAT22(uVar6,pcVar1);
  if ((((*local_8 == '\\') || (*local_8 == '/')) && (pcVar1[1] == '\0')) ||
     (((param_1 & 0x10) != 0 || (*local_8 == '\0')))) {
    uVar5 = 0x4040;
  }
  else {
    uVar5 = 0x8000;
  }
  uVar5 = uVar5 | CONCAT11(1,-((param_1 & 1) == 0)) & 0xff80;
  iVar2 = FUN_1008_389c(pcVar4,uVar6,0x2e);
  if (in_DX != 0 || iVar2 != 0) {
    iVar3 = FUN_1008_36e0(iVar2,in_DX,0x162a,0x1610);
    if (iVar3 != 0) {
      iVar3 = FUN_1008_36e0(iVar2,in_DX,0x162f,0x1610);
      if (iVar3 != 0) {
        iVar2 = FUN_1008_36e0(iVar2,in_DX,0x1634,0x1610);
        if (iVar2 != 0) goto LAB_1008_1120;
      }
    }
    uVar5 = uVar5 | 0x40;
  }
LAB_1008_1120:
  return uVar5 | (uVar5 & 0x1c0) >> 3 | (uVar5 & 0x1c0) >> 6;
}


