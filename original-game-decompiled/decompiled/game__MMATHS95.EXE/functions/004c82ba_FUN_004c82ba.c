
/* ==== FUN_004c82ba @ 004c82ba ==== 
 * signature: int __fastcall FUN_004c82ba(int param_1, int param_2, char * param_3)
 * body: 004c82ba-004c82bb
 */

int __fastcall FUN_004c82ba(int param_1,int param_2,char *param_3)

{
  byte *pbVar1;
  int iVar2;
  uint in_EAX;
  uint uVar3;
  int unaff_EBX;
  bool in_PF;
  
  if (in_PF) {
    *(char *)(in_EAX + 0x73004c82) = *(char *)(in_EAX + 0x73004c82) + (char)in_EAX;
    pbVar1 = (byte *)(in_EAX * 2 + -0x78);
    *pbVar1 = *pbVar1 | 0x82;
    *(char *)(unaff_EBX + -0x7e) = *(char *)(unaff_EBX + -0x7e) + (char)((uint)param_2 >> 8);
    *(char *)(in_EAX + 0x73004c82) = *(char *)(in_EAX + 0x73004c82) + (char)param_2;
    pbVar1 = (byte *)(in_EAX * 2 + -0x68);
    *pbVar1 = *pbVar1 | 0x82;
    *(char *)(param_1 + 0x73004c82) = *(char *)(param_1 + 0x73004c82) + (char)(in_EAX >> 8);
    pbVar1 = (byte *)(in_EAX * 2 + 0x73);
    *pbVar1 = *pbVar1 | 0x82;
    *(char *)(param_2 + -0x4dffb37e) = *(char *)(param_2 + -0x4dffb37e) + (char)((uint)param_1 >> 8)
    ;
    pbVar1 = (byte *)(in_EAX * 2 + -0x75);
    *pbVar1 = *pbVar1 | 0x44;
    uVar3 = in_EAX & 0xffffff04;
    if (((*(char *)(uVar3 + 0x1701) != '\0') && ((*(byte *)(uVar3 + 0x16f8) & 0x20) != 0)) &&
       (*(int *)(uVar3 + 0x12b8) == -0x80)) {
      return 1;
    }
    return 0;
  }
  if (*param_3 != '\x10') {
    return (int)*param_3;
  }
  iVar2 = FUN_004011d0(*(undefined4 *)(param_3 + 2));
  if (iVar2 == 0) {
    return 0;
  }
  switch(*(undefined1 *)(iVar2 + 0xe)) {
  case 0:
    return 0;
  case 1:
    return 1;
  default:
    return 0x10;
  case 3:
    return 7;
  case 5:
    return 0xb;
  case 7:
    iVar2 = FUN_004c8200(iVar2);
    return iVar2;
  case 8:
    iVar2 = FUN_00421d40(iVar2);
    return iVar2;
  case 0xb:
    return 0x12;
  case 0xc:
    return 0x11;
  }
}


