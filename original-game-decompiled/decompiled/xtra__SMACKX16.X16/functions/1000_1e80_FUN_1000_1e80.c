
/* ==== FUN_1000_1e80 @ 1000:1e80 ==== 
 * signature: int * __cdecl16far FUN_1000_1e80(void)
 * body: 1000:1e80-1000:1ec2
 */

int * __cdecl16far FUN_1000_1e80(void)

{
  uint in_AX;
  int iVar1;
  int *piVar2;
  int in_DX;
  undefined2 unaff_CS;
  int *piVar3;
  undefined2 uVar4;
  
  uVar4 = 0x2000;
  iVar1 = GLOBALALLOC(unaff_CS,in_AX + 4,in_DX + (uint)(0xfffb < in_AX));
  piVar2 = (int *)0x0;
  if (iVar1 != 0) {
    GLOBALFIX((char *)s__SmackClose_4_1018_1018 + 8,iVar1,uVar4);
    piVar3 = (int *)GLOBALLOCK((char *)s__SmackClose_4_1018_1018 + 8,iVar1);
    ((int *)piVar3)[1] = 0;
    piVar2 = (int *)piVar3 + 2;
    *piVar3 = iVar1;
  }
  return piVar2;
}


