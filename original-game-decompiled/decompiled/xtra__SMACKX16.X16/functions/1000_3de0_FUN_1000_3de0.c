
/* ==== FUN_1000_3de0 @ 1000:3de0 ==== 
 * signature: undefined __cdecl16far FUN_1000_3de0(void)
 * body: 1000:3de0-1000:3ea3
 */

void __cdecl16far FUN_1000_3de0(void)

{
  int in_AX;
  int iVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  undefined2 in_DX;
  int iVar4;
  int iVar5;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 local_410;
  undefined2 local_40e;
  undefined1 local_40c [1024];
  undefined2 local_c;
  
  local_410 = 0x300;
  local_40e = *(undefined2 *)(in_AX + 0x2c);
  iVar1 = 0;
  local_c = in_DX;
  if (0 < *(int *)(in_AX + 0x2c)) {
    iVar5 = 0;
    iVar4 = in_AX;
    do {
      local_40c[iVar5] = *(undefined1 *)(iVar4 + 0x3e);
      local_40c[iVar5 + 2] = *(undefined1 *)(iVar4 + 0x3c);
      local_40c[iVar5 + 1] = *(undefined1 *)(iVar4 + 0x3d);
      if ((iVar1 < *(int *)(in_AX + 0x34)) || (*(int *)(in_AX + 0x38) <= iVar1)) {
        uVar3 = 0;
      }
      else {
        uVar3 = 4;
      }
      iVar4 = iVar4 + 4;
      local_40c[iVar5 + 3] = uVar3;
      iVar1 = iVar1 + 1;
      iVar5 = iVar5 + 4;
    } while (iVar1 < *(int *)(in_AX + 0x2c));
  }
  uVar2 = CREATEPALETTE(unaff_CS,&local_410);
  *(undefined2 *)(in_AX + 0x45a) = 0;
  iVar1 = *(int *)(in_AX + 10);
  iVar4 = *(int *)(in_AX + 8);
  *(undefined2 *)(in_AX + 0x458) = uVar2;
  if ((iVar1 == 0) && (iVar4 == 5)) {
    (*DAT_1018_1a04)((char *)s__SmackClose_4_1018_1018 + 8,in_AX + 0x3c,local_c,
                     *(undefined2 *)(in_AX + 0x2c),0,*(undefined2 *)(in_AX + 0x45c));
  }
  return;
}


