
/* ==== FUN_1000_9f00 @ 1000:9f00 ==== 
 * signature: undefined __cdecl16far FUN_1000_9f00(void)
 * body: 1000:9f00-1000:9f96
 */

void __cdecl16far FUN_1000_9f00(void)

{
  undefined2 uVar1;
  undefined2 in_AX;
  int iVar2;
  int iVar3;
  int in_DX;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_2e [32];
  int local_e;
  
  iVar2 = FUN_1000_a470();
  if ((in_DX != 0) || (iVar2 != 0)) {
    local_e = in_DX;
    iVar3 = GETUPDATERECT(unaff_CS,0,0,0);
    if (iVar3 != 0) {
      iVar3 = BEGINPAINT((char *)s__SmackClose_4_1018_1018 + 8,local_2e,unaff_SS,in_AX);
      uVar1 = *(undefined2 *)(iVar2 + 6);
      iVar2 = *(int *)(iVar2 + 4);
      if (*(int *)(iVar2 + 0x7a) != 0) {
        if ((*(int *)(iVar2 + 0x3e) != 0) || (*(int *)(iVar2 + 0x3c) != 0)) {
          SMACKBUFFERBLIT(*(uint *)(*(int *)(iVar2 + 0x48) + 8),
                          *(uint *)(*(int *)(iVar2 + 0x48) + 4),0,0,0,0,iVar3,
                          CONCAT22(*(int *)(iVar2 + 0x3e),*(int *)(iVar2 + 0x3c)));
        }
      }
      ENDPAINT((char *)s__SmackClose_4_1018_1018 + 8,local_2e,unaff_SS);
    }
  }
  return;
}


