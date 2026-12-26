
/* ==== FUN_004ea890 @ 004ea890 ==== 
 * signature: bool __stdcall FUN_004ea890(short * param_1, byte param_2, short param_3)
 * body: 004ea890-004ea8ff
 */

bool FUN_004ea890(short *param_1,byte param_2,short param_3)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_004011d0(*(undefined4 *)param_1);
  if (iVar2 == 0) {
    return false;
  }
  cVar1 = *(char *)(iVar2 + 0xe);
  if ((cVar1 != '\x02') && (cVar1 != '\t')) {
    if (cVar1 != '\n') {
      return false;
    }
    cVar1 = FUN_004ea740(param_1,param_2);
    return (bool)cVar1;
  }
  if (param_3 == 5) {
    return (*(uint *)(iVar2 + 0x20) & 0x20) == 0;
  }
  return (bool)('\x01' - ((*(uint *)(iVar2 + 0x20) & 1 << ((byte)param_3 & 0x1f)) == 0));
}


