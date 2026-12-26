
/* ==== FUN_10007c00 @ 10007c00 ==== 
 * signature: undefined4 __cdecl FUN_10007c00(int param_1, int param_2)
 * body: 10007c00-10007d2a
 */

undefined4 __cdecl FUN_10007c00(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_EDI;
  undefined8 uVar3;
  undefined1 local_c [4];
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = *(int *)(param_1 + 4);
  local_8 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
  local_4 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
  uVar2 = (**(code **)(**(int **)(iVar1 + 0x24) + 0x34))(*(int **)(iVar1 + 0x24),&local_8,local_c);
  uVar3 = FUN_10007d50();
  if ((int)uVar3 != 0) {
    switch(unaff_EDI) {
    case 0:
      DAT_10017238 = 0;
      DAT_1001723c = 0;
      return uVar2;
    case 1:
      DAT_10017238 = 2;
      DAT_1001723c = 0;
      wsprintfA((LPSTR)(iVar1 + 0xfe),s_Full_screen_animation_10017c10);
      return uVar2;
    case 2:
      DAT_10017238 = 1;
      DAT_1001723c = 0;
      wsprintfA((LPSTR)(iVar1 + 0xfe),s_Full_screen_animation_10017c28);
      return uVar2;
    case 3:
      DAT_10017238 = 0;
      DAT_1001723c = 1;
      return uVar2;
    case 4:
      DAT_10017238 = 0;
      DAT_1001723c = 2;
      return uVar2;
    case 5:
      DAT_10017238 = 0;
      DAT_1001723c = 3;
    }
  }
  return uVar2;
}


