
/* ==== FUN_1000_53a0 @ 1000:53a0 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_53a0(void)
 * body: 1000:53a0-1000:5475
 */

undefined2 __cdecl16far FUN_1000_53a0(void)

{
  int iVar1;
  int iVar2;
  int in_AX;
  int iVar3;
  undefined2 in_DX;
  
  iVar1 = *(int *)(in_AX + 6);
  iVar2 = *(int *)(in_AX + 4);
  if ((((iVar1 != 0) || (iVar2 != 0)) && (*(int *)(iVar2 + 0x74) != 0)) &&
     ((*(int *)(*(int *)(iVar2 + 0x3c) + 0x2a) == 0 &&
      (*(uint *)(*(int *)(iVar2 + 0x3c) + 0x28) < 0x101)))) {
    iVar3 = GETDC();
    if (iVar3 != 0) {
      GETSYSTEMPALETTEENTRIES
                ((char *)s__SmackClose_4_1018_1018 + 8,0x1ab0,(char *)s__SmackClose_4_1018_1018,
                 0x100,0);
      RELEASEDC((char *)s__SmackClose_4_1018_1018 + 8,iVar3);
      SMACKBUFFERNEWPALETTE
                (4,0x1ab0,(char *)s__SmackClose_4_1018_1018,*(int *)(iVar2 + 0x3c),
                 *(int *)(iVar2 + 0x3e));
      if (*(int *)(iVar2 + 0x78) != 0) {
        if ((*(int *)(iVar2 + 0x46) != 0) || (*(int *)(iVar2 + 0x44) != 0)) {
          SMACKBUFFERCOPYPALETTE
                    (1,CONCAT22(*(undefined2 *)(iVar2 + 0x3e),*(undefined2 *)(iVar2 + 0x3c)),
                     CONCAT22(*(int *)(iVar2 + 0x46),*(int *)(iVar2 + 0x44)));
        }
      }
      *(undefined2 *)(iVar2 + 0x7c) = 1;
      *(undefined2 *)(iVar2 + 100) = 3;
      *(undefined2 *)(iVar2 + 0x66) = 0;
    }
  }
  return 0;
}


