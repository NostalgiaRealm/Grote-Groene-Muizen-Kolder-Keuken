
/* ==== FUN_1000_4a8c @ 1000:4a8c ==== 
 * signature: undefined2 __cdecl16far FUN_1000_4a8c(void)
 * body: 1000:4a8c-1000:4bde
 */

undefined2 __cdecl16far FUN_1000_4a8c(void)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  int in_AX;
  undefined2 uVar4;
  int iVar5;
  undefined2 in_DX;
  undefined2 local_10;
  int local_e;
  
  iVar1 = *(int *)(in_AX + 4);
  uVar2 = *(undefined2 *)(in_AX + 6);
  puVar3 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(in_AX + 4) + 0x24) + 0x34);
  uVar4 = (*(code *)*puVar3)();
  iVar5 = FUN_1000_ab50();
  if ((iVar5 != 0) && (local_e == 0)) {
    switch(local_10) {
    case 0:
      DAT_1018_0094 = 0;
      DAT_1018_0096 = 0;
      DAT_1018_0098 = 0;
      DAT_1018_009a = 0;
      return uVar4;
    case 1:
      DAT_1018_0094 = 2;
      DAT_1018_0096 = 0;
      DAT_1018_0098 = 0;
      DAT_1018_009a = 0;
      _WSPRINTF(0x1000,iVar1 + 0xee,uVar2,(char *)s_Full_screen_animation_1018_1524,
                (char *)s__SmackClose_4_1018_1018);
      return uVar4;
    case 2:
      DAT_1018_0094 = 1;
      DAT_1018_0096 = 0;
      DAT_1018_0098 = 0;
      DAT_1018_009a = 0;
      _WSPRINTF(0x1000,iVar1 + 0xee,uVar2,(char *)s_Full_screen_animation_1018_1524,
                (char *)s__SmackClose_4_1018_1018);
      return uVar4;
    case 3:
      DAT_1018_0098 = 1;
      break;
    case 4:
      DAT_1018_0098 = 2;
      break;
    case 5:
      DAT_1018_0098 = 3;
      break;
    default:
      goto switchD_1000_4b21_default;
    }
    DAT_1018_0094 = 0;
    DAT_1018_0096 = 0;
    DAT_1018_009a = 0;
  }
switchD_1000_4b21_default:
  return uVar4;
}


