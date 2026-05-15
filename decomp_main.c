// ====== FUN_00401000 @ 00401000 ======

void __cdecl FUN_00401000(int param_1)

{
  AFX_MODULE_STATE *pAVar1;
  undefined4 local_220;
  WCHAR local_21c [260];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040f28c;
  local_10 = ExceptionList;
  local_14 = DAT_00417200 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_220 = 0;
  pAVar1 = AfxGetModuleState();
  GetModuleFileNameW(*(HMODULE *)(pAVar1 + 8),local_21c,0x208);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &local_220,local_21c);
  local_8 = 0;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ReverseFind((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
              &local_220,L'\\');
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::Left
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &local_220,param_1);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &local_220);
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}



// ====== FUN_004010d0 @ 004010d0 ======

exception * __thiscall FUN_004010d0(void *this,byte param_1)

{
  *(undefined ***)this = std::bad_alloc::vftable;
  std::exception::~exception(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this);
  }
  return this;
}



// ====== FUN_00401100 @ 00401100 ======

CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> * __cdecl
FUN_00401100(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
             *param_1,
            CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            *param_2,CSimpleStringT<wchar_t,1> *param_3)

{
  IAtlStringMgr *pIVar1;
  int iVar2;
  wchar_t *pwVar3;
  int iVar4;
  wchar_t *pwVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040f2da;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  pIVar1 = ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
           GetManager(param_2);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1,pIVar1)
  ;
  local_8 = 0;
  iVar2 = ATL::CSimpleStringT<wchar_t,1>::GetLength(param_3);
  pwVar3 = ATL::CSimpleStringT<wchar_t,1>::operator_wchar_t_const_(param_3);
  iVar4 = ATL::CSimpleStringT<wchar_t,1>::GetLength((CSimpleStringT<wchar_t,1> *)param_2);
  pwVar5 = ATL::CSimpleStringT<wchar_t,1>::operator_wchar_t_const_
                     ((CSimpleStringT<wchar_t,1> *)param_2);
  ATL::CSimpleStringT<wchar_t,1>::Concatenate
            ((CSimpleStringT<wchar_t,1> *)param_1,pwVar5,iVar4,pwVar3,iVar2);
  ExceptionList = local_10;
  return param_1;
}



// ====== FUN_004011a0 @ 004011a0 ======

CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> * __cdecl
FUN_004011a0(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
             *param_1,
            CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            *param_2,wchar_t *param_3)

{
  IAtlStringMgr *pIVar1;
  int iVar2;
  int iVar3;
  wchar_t *pwVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040f2da;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  pIVar1 = ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
           GetManager(param_2);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1,pIVar1)
  ;
  local_8 = 0;
  iVar2 = ATL::CSimpleStringT<wchar_t,1>::StringLength(param_3);
  iVar3 = ATL::CSimpleStringT<wchar_t,1>::GetLength((CSimpleStringT<wchar_t,1> *)param_2);
  pwVar4 = ATL::CSimpleStringT<wchar_t,1>::operator_wchar_t_const_
                     ((CSimpleStringT<wchar_t,1> *)param_2);
  ATL::CSimpleStringT<wchar_t,1>::Concatenate
            ((CSimpleStringT<wchar_t,1> *)param_1,pwVar4,iVar3,param_3,iVar2);
  ExceptionList = local_10;
  return param_1;
}



// ====== FUN_00401230 @ 00401230 ======

exception * __thiscall FUN_00401230(void *this,exception *param_1)

{
  std::exception::exception(this,param_1);
  *(undefined ***)this = std::bad_alloc::vftable;
  return this;
}



// ====== FUN_00401250 @ 00401250 ======

void __fastcall FUN_00401250(int param_1)

{
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar1;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_18 [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040f31b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  pCVar1 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
           FUN_00401000((int)local_14);
  local_8 = 0;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::operator=
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (param_1 + 0x10),pCVar1);
  local_8 = 0xffffffff;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_14);
  pCVar1 = FUN_004011a0(local_14,(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                                  *)(param_1 + 0x10),L"\\");
  local_8 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::operator=
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (param_1 + 0x14),pCVar1);
  local_8 = 0xffffffff;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_14);
  pCVar1 = FUN_004011a0(local_18,(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                                  *)(param_1 + 0x14),L"ProductList.ini");
  local_8 = 2;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::operator=
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (param_1 + 0x1c),pCVar1);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_18);
  ExceptionList = local_10;
  return;
}



// ====== FUN_00401320 @ 00401320 ======

undefined4 __thiscall FUN_00401320(void *this,CSimpleStringT<wchar_t,1> *param_1)

{
  bool bVar1;
  wchar_t *pwVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  bVar1 = ATL::CSimpleStringT<wchar_t,1>::IsEmpty(param_1);
  if (bVar1) {
    return 0;
  }
  iVar3 = *(int *)this;
  uVar4 = 0;
  if (*(int *)((int)this + 4) - iVar3 >> 2 != 0) {
    do {
      iVar5 = 0;
      pwVar2 = ATL::CSimpleStringT<wchar_t,1>::operator_wchar_t_const_
                         ((CSimpleStringT<wchar_t,1> *)(iVar3 + uVar4 * 4));
      iVar3 = ATL::
              CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
              Find((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                    *)param_1,pwVar2,iVar5);
      if (iVar3 == 0) {
        return 1;
      }
      iVar3 = *(int *)this;
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(*(int *)((int)this + 4) - iVar3 >> 2));
  }
  return 0;
}



// ====== FUN_004013a0 @ 004013a0 ======

void * FUN_004013a0(char *param_1)

{
  void *pvVar1;
  undefined **local_10 [3];
  
  if (param_1 == (char *)0x0) {
    return (void *)0x0;
  }
  if ((param_1 < (char *)0x40000000) &&
     (pvVar1 = operator_new((int)param_1 * 4), pvVar1 != (void *)0x0)) {
    return pvVar1;
  }
  param_1 = (char *)0x0;
  std::exception::exception((exception *)local_10,&param_1);
  local_10[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_10,(ThrowInfo *)&DAT_004148f0);
}



// ====== FUN_00401400 @ 00401400 ======

CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> * __cdecl
FUN_00401400(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
             *param_1,
            CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            *param_2,CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                     *param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_0040f351;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uStack_7 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    local_8 = 1;
    if (param_3 !=
        (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)0x0) {
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                (param_3,param_1);
    }
    param_3 = param_3 + 4;
  }
  ExceptionList = local_10;
  return param_3;
}



// ====== Catch_All@00401467 @ 00401467 ======

void Catch_All_00401467(void)

{
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar1;
  int unaff_EBP;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *this;
  
  pCVar1 = *(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> **)
            (unaff_EBP + 0x10);
  for (this = *(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                **)(unaff_EBP + -0x14); this != pCVar1; this = this + 4) {
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(this);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ====== FUN_004014a0 @ 004014a0 ======

void __thiscall FUN_004014a0(void *this,char *param_1)

{
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar1;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar2;
  int iVar3;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *this_00;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040f370;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((char *)0x3fffffff < param_1) {
                    /* WARNING: Subroutine does not return */
    std::_Xlength_error("vector<T> too long");
  }
  if ((char *)(*(int *)((int)this + 8) - *(int *)this >> 2) < param_1) {
    pCVar2 = FUN_004013a0(param_1);
    local_8 = 0;
    FUN_00401400(*(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                   **)this,
                 *(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                   **)((int)this + 4),pCVar2);
    pCVar1 = *(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> **
              )((int)this + 4);
    this_00 = *(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                **)this;
    iVar3 = (int)pCVar1 - (int)this_00;
    if (this_00 !=
        (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)0x0) {
      for (; this_00 != pCVar1; this_00 = this_00 + 4) {
        ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
        ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(this_00)
        ;
      }
      operator_delete(*(void **)this);
    }
    *(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> **)
     ((int)this + 8) = pCVar2 + (int)param_1 * 4;
    *(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> **)
     ((int)this + 4) = pCVar2 + (iVar3 >> 2) * 4;
    *(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> **)this =
         pCVar2;
  }
  ExceptionList = local_10;
  return;
}



// ====== Catch_All@0040157a @ 0040157a ======

void Catch_All_0040157a(void)

{
  int unaff_EBP;
  
  operator_delete(*(void **)(unaff_EBP + -0x14));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ====== FUN_00401590 @ 00401590 ======

void __thiscall FUN_00401590(void *this,int param_1)

{
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  
  uVar1 = *(int *)((int)this + 4) - *(int *)this >> 2;
  if (0x3fffffffU - param_1 < uVar1) {
                    /* WARNING: Subroutine does not return */
    std::_Xlength_error("vector<T> too long");
  }
  pcVar2 = (char *)(uVar1 + param_1);
  pcVar3 = (char *)(*(int *)((int)this + 8) - *(int *)this >> 2);
  if (pcVar3 < pcVar2) {
    if ((char *)(0x3fffffff - ((uint)pcVar3 >> 1)) < pcVar3) {
      pcVar3 = (char *)0x0;
    }
    else {
      pcVar3 = pcVar3 + ((uint)pcVar3 >> 1);
    }
    if (pcVar3 < pcVar2) {
      pcVar3 = pcVar2;
    }
    FUN_004014a0(this,pcVar3);
  }
  return;
}



// ====== FUN_004015f0 @ 004015f0 ======

void __thiscall
FUN_004015f0(void *this,
            CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            *param_1)

{
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar1;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040f3b2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  pCVar1 = *(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> **)
            ((int)this + 4);
  if ((param_1 < pCVar1) &&
     (pCVar2 = *(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                 **)this, pCVar2 <= param_1)) {
    if (pCVar1 == *(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                    **)((int)this + 8)) {
      FUN_00401590(this,1);
    }
    pCVar1 = *(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> **
              )((int)this + 4);
    param_1 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
              (*(int *)this + ((int)param_1 - (int)pCVar2 >> 2) * 4);
    local_8 = 0;
  }
  else {
    if (pCVar1 == *(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                    **)((int)this + 8)) {
      FUN_00401590(this,1);
    }
    pCVar1 = *(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> **
              )((int)this + 4);
    local_8 = 1;
  }
  if (pCVar1 != (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                 *)0x0) {
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              (pCVar1,param_1);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
  ExceptionList = local_10;
  return;
}



// ====== FUN_004016a0 @ 004016a0 ======

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __fastcall FUN_004016a0(int *param_1)

{
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar1;
  wchar_t *pwVar2;
  wchar_t *pwVar3;
  wchar_t *pwVar4;
  UINT UVar5;
  AFX_MODULE_STATE *pAVar6;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *this;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *this_00;
  int iVar7;
  LPCWSTR lpDefault;
  INT nDefault;
  WCHAR *lpReturnedString;
  DWORD nSize;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_802c [4];
  undefined4 local_8028;
  int *local_8024;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_8020 [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_801c [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_8018 [4];
  WCHAR local_8014 [16384];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040f400;
  local_10 = ExceptionList;
  local_14 = DAT_00417200 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8028 = 0;
  local_8024 = param_1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            (local_801c,L"Product");
  local_8 = 0;
  pCVar1 = FUN_004011a0(local_8020,local_801c,L"Count");
  pwVar2 = ATL::CSimpleStringT<wchar_t,1>::operator_wchar_t_const_
                     ((CSimpleStringT<wchar_t,1> *)(param_1 + 7));
  nDefault = 0;
  pwVar3 = ATL::CSimpleStringT<wchar_t,1>::operator_wchar_t_const_
                     ((CSimpleStringT<wchar_t,1> *)pCVar1);
  pwVar4 = ATL::CSimpleStringT<wchar_t,1>::operator_wchar_t_const_
                     ((CSimpleStringT<wchar_t,1> *)local_801c);
  UVar5 = GetPrivateProfileIntW(pwVar4,pwVar3,nDefault,pwVar2);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_8020);
  if ((0 < (int)UVar5) && (iVar7 = 0, 0 < (int)UVar5)) {
    do {
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_8018)
      ;
      local_8._0_1_ = 1;
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      Format(this,(wchar_t *)local_8018);
      memset(local_8014,0,0x4000);
      pCVar1 = FUN_00401100(local_802c,local_801c,(CSimpleStringT<wchar_t,1> *)local_8018);
      pwVar2 = ATL::CSimpleStringT<wchar_t,1>::operator_wchar_t_const_
                         ((CSimpleStringT<wchar_t,1> *)(local_8024 + 7));
      nSize = 0x4000;
      lpReturnedString = local_8014;
      lpDefault = (LPCWSTR)0x0;
      pwVar3 = ATL::CSimpleStringT<wchar_t,1>::operator_wchar_t_const_
                         ((CSimpleStringT<wchar_t,1> *)pCVar1);
      pwVar4 = ATL::CSimpleStringT<wchar_t,1>::operator_wchar_t_const_
                         ((CSimpleStringT<wchar_t,1> *)local_801c);
      GetPrivateProfileStringW(pwVar4,pwVar3,lpDefault,lpReturnedString,nSize,pwVar2);
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                (local_802c);
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                (local_8020,local_8014);
      local_8._0_1_ = 2;
      FUN_004015f0(local_8024,local_8020);
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                (local_8020);
      local_8 = (uint)local_8._1_3_ << 8;
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                (local_8018);
      iVar7 = iVar7 + 1;
      param_1 = local_8024;
    } while (iVar7 < (int)UVar5);
  }
  if (param_1[1] - *param_1 >> 2 != 0) {
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_8018);
    local_8 = CONCAT31(local_8._1_3_,3);
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::Format
              (this_00,(wchar_t *)local_8018);
    pAVar6 = AfxGetModuleState();
    FUN_00405970(*(void **)(*(int *)(pAVar6 + 4) + 0xb8),local_8018);
    local_8028 = 1;
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_8018);
  }
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_801c);
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}



// ====== FUN_004018e0 @ 004018e0 ======

int __fastcall FUN_004018e0(int param_1)

{
  CFile::CFile((CFile *)(param_1 + 0x24));
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (param_1 + 0x38));
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  return param_1;
}



// ====== FUN_00401900 @ 00401900 ======

void FUN_00401900(void)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    uVar1 = uVar2 >> 1;
    if ((uVar2 & 1) != 0) {
      uVar1 = uVar1 ^ 0xedb88320;
    }
    if ((uVar1 & 1) == 0) {
      uVar1 = uVar1 >> 1;
    }
    else {
      uVar1 = uVar1 >> 1 ^ 0xedb88320;
    }
    if ((uVar1 & 1) == 0) {
      uVar1 = uVar1 >> 1;
    }
    else {
      uVar1 = uVar1 >> 1 ^ 0xedb88320;
    }
    if ((uVar1 & 1) == 0) {
      uVar1 = uVar1 >> 1;
    }
    else {
      uVar1 = uVar1 >> 1 ^ 0xedb88320;
    }
    if ((uVar1 & 1) == 0) {
      uVar1 = uVar1 >> 1;
    }
    else {
      uVar1 = uVar1 >> 1 ^ 0xedb88320;
    }
    if ((uVar1 & 1) == 0) {
      uVar1 = uVar1 >> 1;
    }
    else {
      uVar1 = uVar1 >> 1 ^ 0xedb88320;
    }
    if ((uVar1 & 1) == 0) {
      uVar1 = uVar1 >> 1;
    }
    else {
      uVar1 = uVar1 >> 1 ^ 0xedb88320;
    }
    if ((uVar1 & 1) == 0) {
      uVar1 = uVar1 >> 1;
    }
    else {
      uVar1 = uVar1 >> 1 ^ 0xedb88320;
    }
    (&DAT_00417238)[uVar2] = uVar1;
    uVar2 = uVar2 + 1;
  } while ((int)uVar2 < 0x100);
  DAT_00417638 = 1;
  return;
}



// ====== FUN_004019a0 @ 004019a0 ======

uint FUN_004019a0(uint param_1,int param_2,int param_3)

{
  int iVar1;
  uint extraout_EDX;
  
  if (DAT_00417638 == 0) {
    FUN_00401900();
    param_1 = extraout_EDX;
  }
  iVar1 = 0;
  if (0 < param_3) {
    do {
      param_1 = param_1 >> 8 ^ (&DAT_00417238)[(*(byte *)(iVar1 + param_2) ^ param_1) & 0xff];
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_3);
  }
  return param_1;
}



// ====== FUN_004019f0 @ 004019f0 ======

void FUN_004019f0(undefined1 *param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  puVar2 = param_1 + param_2 + -1;
  if (param_1 < puVar2) {
    do {
      uVar1 = *param_1;
      *param_1 = *puVar2;
      *puVar2 = uVar1;
      param_1 = param_1 + 1;
      puVar2 = puVar2 + -1;
    } while (param_1 < puVar2);
  }
  return;
}



// ====== FUN_00401a20 @ 00401a20 ======

void __fastcall FUN_00401a20(int param_1)

{
  if (*(int *)(param_1 + 0x28) != *(int *)hFileNull_exref) {
                    /* WARNING: Could not recover jumptable at 0x00401a36. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x24) + 0x58))();
    return;
  }
  return;
}



// ====== FUN_00401a40 @ 00401a40 ======

undefined1 __thiscall FUN_00401a40(void *this,uint *param_1,uint *param_2,uint param_3)

{
  ushort *puVar1;
  
  if (*(uint *)((int)this + 4) < param_3) {
    return 0;
  }
  puVar1 = (ushort *)(*(int *)this + param_3 * 8);
  *param_1 = (puVar1[1] & 0xff) << 8 | (uint)(puVar1[1] >> 8);
  *param_2 = (*puVar1 & 0xff) << 8 | (uint)(*puVar1 >> 8);
  return (char)puVar1[2];
}



// ====== FUN_00401a90 @ 00401a90 ======

undefined4 __fastcall FUN_00401a90(int param_1)

{
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return *(undefined4 *)(param_1 + 8);
}



// ====== FUN_00401aa0 @ 00401aa0 ======

undefined4 __fastcall FUN_00401aa0(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



// ====== FUN_00401ab0 @ 00401ab0 ======

undefined4 __fastcall FUN_00401ab0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x20);
}



// ====== FUN_00401ac0 @ 00401ac0 ======

undefined4 __fastcall FUN_00401ac0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}



// ====== AfxTryCleanup @ 00401ad0 ======

void AfxTryCleanup(void)

{
                    /* WARNING: Could not recover jumptable at 0x0040e3a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  AfxTryCleanup();
  return;
}



// ====== FUN_00401ae0 @ 00401ae0 ======

void __fastcall FUN_00401ae0(undefined4 *param_1)

{
  uint uVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0040f447;
  local_10 = ExceptionList;
  uVar1 = DAT_00417200 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 1;
  operator_delete__((void *)*param_1);
  if (param_1[10] != *(int *)hFileNull_exref) {
    (**(code **)(param_1[9] + 0x58))(uVar1);
  }
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (param_1 + 0xe));
  local_8 = 0xffffffff;
  CFile::~CFile((CFile *)(param_1 + 9));
  ExceptionList = local_10;
  return;
}



// ====== FUN_00401b60 @ 00401b60 ======

void __fastcall FUN_00401b60(int param_1)

{
  uint uStack_23c;
  AFX_EXCEPTION_LINK local_22c [12];
  int local_220;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040f487;
  local_10 = ExceptionList;
  uStack_23c = DAT_00417200 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_23c;
  ExceptionList = &local_10;
  local_220 = param_1;
  local_18 = uStack_23c;
  AFX_EXCEPTION_LINK::AFX_EXCEPTION_LINK(local_22c);
  *(undefined4 *)(param_1 + 8) = 0;
  local_8 = 1;
  (**(code **)(*(int *)(param_1 + 0x24) + 0x34))(*(undefined4 *)(param_1 + 0x14),0,0);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0x10);
  local_8 = 0xffffffff;
  AfxTryCleanup();
  FUN_00401c63();
  return;
}



// ====== Catch@00401bda @ 00401bda ======

undefined * Catch_00401bda(void)

{
  CException *this;
  AFX_MODULE_STATE *pAVar1;
  int unaff_EBP;
  
  this = *(CException **)(unaff_EBP + -0x220);
  *(CException **)(unaff_EBP + -0x224) = this;
  (**(code **)(*(int *)this + 0x18))(unaff_EBP + -0x214,0x1fe,0);
  CException::Delete(this);
  FUN_00401a20(*(int *)(unaff_EBP + -0x21c));
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x218),(wchar_t *)(unaff_EBP + -0x214));
  *(undefined1 *)(unaff_EBP + -4) = 3;
  pAVar1 = AfxGetModuleState();
  FUN_00405970(*(void **)(*(int *)(pAVar1 + 4) + 0xb8),
               (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )(unaff_EBP + -0x218));
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x218));
  return &DAT_00401c52;
}



// ====== FUN_00401c63 @ 00401c63 ======

void FUN_00401c63(void)

{
  uint unaff_EBP;
  undefined4 uStack0000000c;
  
  ExceptionList = *(void **)(unaff_EBP - 0xc);
  uStack0000000c = 0x401c7b;
  __security_check_cookie(*(uint *)(unaff_EBP - 0x14) ^ unaff_EBP);
  return;
}



// ====== FUN_00401c80 @ 00401c80 ======

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __fastcall FUN_00401c80(undefined4 *param_1)

{
  code *pcVar1;
  int *piVar2;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar3;
  int iVar4;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar5;
  AFX_MODULE_STATE *pAVar6;
  wchar_t *pwVar7;
  int *piVar8;
  void *pvVar9;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *extraout_ECX;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
  *extraout_ECX_00;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *this;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
  *extraout_ECX_01;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
  *extraout_ECX_02;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar10;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint uVar11;
  bool bVar12;
  undefined8 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  uint uStack_2270;
  AFX_EXCEPTION_LINK local_225c [8];
  undefined4 *local_2254;
  CFileFind local_2250 [32];
  uint local_2230;
  int *local_222c;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *local_2228;
  undefined4 local_2224;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_2220 [3];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_221d;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
  local_221c [516];
  int local_2018;
  int local_2014;
  undefined4 local_2010;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
  local_200c [8180];
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040f50e;
  local_10 = ExceptionList;
  uStack_2270 = DAT_00417200 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_2270;
  ExceptionList = &local_10;
  local_2254 = param_1;
  local_18 = uStack_2270;
  AFX_EXCEPTION_LINK::AFX_EXCEPTION_LINK(local_225c);
  local_8 = 0;
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[8] = 0;
  *param_1 = 0;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_221c);
  local_8._0_1_ = 2;
  CFileFind::CFileFind(local_2250);
  local_8._0_1_ = 3;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::operator=
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (param_1 + 0xe),L"");
  iVar4 = CFileFind::FindFile(local_2250,L"FirmwareData*.dat",0);
  if ((iVar4 != 0) && (iVar4 = CFileFind::FindNextFileW(local_2250), iVar4 == 0)) {
    pCVar5 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             CFileFind::GetFilePath(local_2250);
    local_8._0_1_ = 4;
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    operator=((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
              (param_1 + 0xe),pCVar5);
    local_8._0_1_ = 3;
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )&local_2224);
  }
  iVar4 = ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
          Compare((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                   *)(param_1 + 0xe),L"");
  if (iVar4 == 0) {
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )&local_2224,L"There is no FirwareData.");
    local_8 = CONCAT31(local_8._1_3_,5);
    pAVar6 = AfxGetModuleState();
    FUN_00405970(*(void **)(*(int *)(pAVar6 + 4) + 0xb8),
                 (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                  *)&local_2224);
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )&local_2224);
  }
  else {
    iVar4 = param_1[9];
    uVar15 = 0;
    uVar14 = 0;
    pwVar7 = ATL::CSimpleStringT<wchar_t,1>::operator_wchar_t_const_
                       ((CSimpleStringT<wchar_t,1> *)(param_1 + 0xe));
    (**(code **)(iVar4 + 0x2c))(pwVar7,uVar14,uVar15);
    uVar13 = (**(code **)(param_1[9] + 0x3c))();
    local_2230 = (uint)((ulonglong)uVar13 >> 0x20);
    if (0xc < (uint)uVar13) {
      local_2230 = (uint)uVar13 - 0xc;
      local_2224 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                    *)(local_2230 >> 0xd);
      local_222c = (int *)(local_2230 & 0x1fff);
      uVar11 = 0;
      local_2228 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                    *)0x0;
      while (piVar2 = local_222c, local_2228 < local_2224) {
        iVar4 = (**(code **)(param_1[9] + 0x40))(&local_2018,0x2000);
        if (iVar4 != 0x2000) {
          ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
          Format(local_2224,(wchar_t *)local_221c);
          pAVar6 = AfxGetModuleState();
          FUN_00405970(*(void **)(*(int *)(pAVar6 + 4) + 0xb8),local_221c);
          bVar12 = param_1[10] == *(int *)hFileNull_exref;
          goto LAB_00401f2a;
        }
        if (local_2228 ==
            (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
            0x0) {
          uVar11 = 0xffffffff;
          pCVar5 = extraout_ECX;
          if (DAT_00417638 == 0) {
            FUN_00401900();
            pCVar5 = extraout_ECX_00;
            uVar11 = extraout_EDX;
          }
          for (iVar4 = 0; iVar4 < 0x2000; iVar4 = iVar4 + 1) {
            pCVar5 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                      *)((*(byte *)((int)&local_2018 + iVar4) ^ uVar11) & 0xff);
            uVar11 = uVar11 >> 8 ^ (&DAT_00417238)[(int)pCVar5];
          }
          ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
          Format(pCVar5,(wchar_t *)local_221c);
          pAVar6 = AfxGetModuleState();
          FUN_00405970(*(void **)(*(int *)(pAVar6 + 4) + 0xb8),local_221c);
          local_2228 = local_2228 + 1;
        }
        else {
          if (DAT_00417638 == 0) {
            FUN_00401900();
            uVar11 = extraout_EDX_00;
          }
          for (iVar4 = 0; iVar4 < 0x2000; iVar4 = iVar4 + 1) {
            uVar11 = uVar11 >> 8 ^
                     (&DAT_00417238)[(*(byte *)((int)&local_2018 + iVar4) ^ uVar11) & 0xff];
          }
          local_2228 = local_2228 + 1;
        }
      }
      if (local_222c != (int *)0x0) {
        local_222c = param_1 + 9;
        piVar8 = (int *)(**(code **)(param_1[9] + 0x40))(&local_2018,piVar2);
        if (piVar8 != piVar2) {
          ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
          Format(this,(wchar_t *)local_221c);
          pAVar6 = AfxGetModuleState();
          FUN_00405970(*(void **)(*(int *)(pAVar6 + 4) + 0xb8),local_221c);
          if (param_1[10] != *(int *)hFileNull_exref) {
            (**(code **)(*local_222c + 0x58))();
          }
          local_8 = CONCAT31(local_8._1_3_,2);
          CFileFind::~CFileFind(local_2250);
          ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
          ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                    (local_221c);
          local_8 = 0xffffffff;
          AfxTryCleanup();
          goto LAB_00401de0;
        }
        if (local_2224 ==
            (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
            0x0) {
          uVar11 = FUN_004019a0(0xffffffff,(int)&local_2018,(int)piVar2);
          pCVar5 = extraout_ECX_01;
        }
        else {
          uVar11 = FUN_004019a0(uVar11,(int)&local_2018,(int)piVar2);
          pCVar5 = extraout_ECX_02;
        }
        ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
        Format(pCVar5,(wchar_t *)local_221c);
        pAVar6 = AfxGetModuleState();
        FUN_00405970(*(void **)(*(int *)(pAVar6 + 4) + 0xb8),local_221c);
      }
      local_2224 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                    *)~uVar11;
      pCVar10 = local_2220;
      for (pCVar5 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                     *)&local_2224; pCVar3 = local_2224, pCVar10 = pCVar10 + -1, pCVar5 < pCVar10;
          pCVar5 = pCVar5 + 1) {
        local_221d = *pCVar5;
        *pCVar5 = *pCVar10;
        *pCVar10 = local_221d;
      }
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      Format(pCVar10,(wchar_t *)local_221c);
      pAVar6 = AfxGetModuleState();
      FUN_00405970(*(void **)(*(int *)(pAVar6 + 4) + 0xb8),local_221c);
      (**(code **)(param_1[9] + 0x34))(local_2230,0,0);
      (**(code **)(param_1[9] + 0x40))(&local_2018,0xc);
      if ((local_2014 == 0x444e4544) && (local_2010 == pCVar3)) {
        ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
        CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                  ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                    *)&local_2224,L"CRC check ok");
        local_8._0_1_ = 7;
        pAVar6 = AfxGetModuleState();
        FUN_00405970(*(void **)(*(int *)(pAVar6 + 4) + 0xb8),
                     (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                      *)&local_2224);
        local_8._0_1_ = 3;
        ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
        ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                  ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                    *)&local_2224);
        (**(code **)(param_1[9] + 0x34))(0,0,0);
        (**(code **)(param_1[9] + 0x40))(&local_2018,8);
        (**(code **)(param_1[9] + 0x40))(&local_2018,0xc);
        if (local_2014 != 0x56544144) goto LAB_00402562;
        pCVar10 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                   *)((int)&local_2010 + 2);
        for (pCVar5 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                       *)&local_2010; pCVar10 = pCVar10 + -1, pCVar5 < pCVar10; pCVar5 = pCVar5 + 1)
        {
          local_221d = *pCVar5;
          *pCVar5 = *pCVar10;
          *pCVar10 = local_221d;
        }
        param_1[6] = (uint)local_2010 & 0xffff;
        pCVar10 = local_200c;
        for (pCVar5 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                       *)((int)&local_2010 + 2); pCVar10 = pCVar10 + -1, pCVar5 < pCVar10;
            pCVar5 = pCVar5 + 1) {
          local_221d = *pCVar5;
          *pCVar5 = *pCVar10;
          *pCVar10 = local_221d;
        }
        if (local_2010._2_2_ == 1) {
          *(undefined1 *)(param_1 + 7) = 1;
        }
        (**(code **)(param_1[9] + 0x40))(&local_2018,0xc);
        if (local_2014 == 0x564f5250) {
          FUN_004019f0((undefined1 *)&local_2010,2);
          pcVar1 = *(code **)(param_1[9] + 0x40);
          param_1[8] = (uint)local_2010 & 0xffff;
          (*pcVar1)(&local_2018,8);
          if (local_2014 == 0x44494455) {
            FUN_004019f0((undefined1 *)&local_2018,4);
            (**(code **)(param_1[9] + 0x40))(param_1 + 1,4);
            FUN_004019f0((undefined1 *)(param_1 + 1),4);
            uVar11 = local_2018 - 4;
            pvVar9 = operator_new__(uVar11);
            *param_1 = pvVar9;
            (**(code **)(param_1[9] + 0x40))(pvVar9,uVar11);
            (**(code **)(param_1[9] + 0x40))(&local_2018,8);
            uVar13 = (**(code **)(param_1[9] + 0x14))();
            local_2230 = (uint)((ulonglong)uVar13 >> 0x20);
            param_1[5] = (int)uVar13;
            if (local_2014 == 0x54414446) {
              FUN_004019f0((undefined1 *)&local_2018,4);
              param_1[4] = local_2018;
LAB_004024b8:
              local_8 = CONCAT31(local_8._1_3_,2);
              CFileFind::~CFileFind(local_2250);
              ATL::
              CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
              ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                        (local_221c);
              local_8 = 0xffffffff;
              AfxTryCleanup();
              goto LAB_00401de0;
            }
          }
          else if (local_2014 == 0x54414446) {
            uVar13 = (**(code **)(param_1[9] + 0x14))();
            local_2230 = (uint)((ulonglong)uVar13 >> 0x20);
            param_1[5] = (int)uVar13 + -8;
            FUN_004019f0((undefined1 *)&local_2018,4);
            param_1[4] = local_2018;
            (**(code **)(param_1[9] + 0x34))(local_2018,0,1);
            (**(code **)(param_1[9] + 0x40))(&local_2018,8);
            if (local_2014 == 0x44494455) {
              FUN_004019f0((undefined1 *)&local_2018,4);
              (**(code **)(param_1[9] + 0x40))(param_1 + 1,4);
              FUN_004019f0((undefined1 *)(param_1 + 1),4);
              pvVar9 = operator_new__(local_2018 - 4U);
              *param_1 = pvVar9;
              (**(code **)(param_1[9] + 0x40))(pvVar9,local_2018 - 4U);
              goto LAB_004024b8;
            }
          }
          FUN_00401a20((int)param_1);
        }
        else if (param_1[10] != *(int *)hFileNull_exref) {
          (**(code **)(param_1[9] + 0x58))();
        }
      }
      else {
        ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
        Format(local_221c,(wchar_t *)local_221c);
        pAVar6 = AfxGetModuleState();
        FUN_00405970(*(void **)(*(int *)(pAVar6 + 4) + 0xb8),local_221c);
LAB_00402562:
        bVar12 = param_1[10] == *(int *)hFileNull_exref;
LAB_00401f2a:
        if (!bVar12) {
          (**(code **)(param_1[9] + 0x58))();
        }
      }
      local_8 = CONCAT31(local_8._1_3_,2);
      CFileFind::~CFileFind(local_2250);
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                (local_221c);
      local_8 = 0xffffffff;
      AfxTryCleanup();
      goto LAB_00401de0;
    }
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )&local_2224,L"FirwareData too small.");
    local_8._0_1_ = 6;
    pAVar6 = AfxGetModuleState();
    FUN_00405970(*(void **)(*(int *)(pAVar6 + 4) + 0xb8),
                 (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                  *)&local_2224);
    local_8 = CONCAT31(local_8._1_3_,3);
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )&local_2224);
    if (param_1[10] != *(int *)hFileNull_exref) {
      (**(code **)(param_1[9] + 0x58))();
    }
  }
  local_8 = CONCAT31(local_8._1_3_,2);
  CFileFind::~CFileFind(local_2250);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_221c);
  local_8 = 0xffffffff;
  AfxTryCleanup();
LAB_00401de0:
  ExceptionList = local_10;
  __security_check_cookie(local_18 ^ (uint)&stack0xfffffffc);
  return;
}



// ====== Catch@00402572 @ 00402572 ======

undefined4 Catch_00402572(void)

{
  CException *this;
  AFX_MODULE_STATE *pAVar1;
  int unaff_EBP;
  
  this = *(CException **)(unaff_EBP + -0x225c);
  *(CException **)(unaff_EBP + -0x2254) = this;
  (**(code **)(*(int *)this + 0x18))(unaff_EBP + -0x2214,0x1fe,0);
  CException::Delete(this);
  FUN_00401a20(*(int *)(unaff_EBP + -0x2250));
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x2220),(wchar_t *)(unaff_EBP + -0x2214));
  *(undefined1 *)(unaff_EBP + -4) = 9;
  pAVar1 = AfxGetModuleState();
  FUN_00405970(*(void **)(*(int *)(pAVar1 + 4) + 0xb8),
               (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )(unaff_EBP + -0x2220));
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x2220));
  return 0x401dcf;
}



// ====== FUN_004025f0 @ 004025f0 ======

void __thiscall FUN_004025f0(void *this,undefined4 param_1,int *param_2,uint param_3)

{
  int iVar1;
  uint uStack_23c;
  AFX_EXCEPTION_LINK local_22c [12];
  void *local_220;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040f557;
  local_10 = ExceptionList;
  uStack_23c = DAT_00417200 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_23c;
  ExceptionList = &local_10;
  local_220 = this;
  local_18 = uStack_23c;
  AFX_EXCEPTION_LINK::AFX_EXCEPTION_LINK(local_22c);
  local_8 = 1;
  if (*(uint *)((int)this + 0xc) < param_3) {
    param_3 = *(uint *)((int)this + 0xc);
  }
  iVar1 = (**(code **)(*(int *)((int)this + 0x24) + 0x40))(param_1,param_3);
  *param_2 = iVar1;
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) - iVar1;
  local_8 = 0xffffffff;
  AfxTryCleanup();
  FUN_004026ff();
  return;
}



// ====== Catch@00402676 @ 00402676 ======

undefined * Catch_00402676(void)

{
  CException *this;
  AFX_MODULE_STATE *pAVar1;
  int unaff_EBP;
  
  this = *(CException **)(unaff_EBP + -0x220);
  *(CException **)(unaff_EBP + -0x224) = this;
  (**(code **)(*(int *)this + 0x18))(unaff_EBP + -0x214,0x1fe,0);
  CException::Delete(this);
  FUN_00401a20(*(int *)(unaff_EBP + -0x21c));
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x218),(wchar_t *)(unaff_EBP + -0x214));
  *(undefined1 *)(unaff_EBP + -4) = 3;
  pAVar1 = AfxGetModuleState();
  FUN_00405970(*(void **)(*(int *)(pAVar1 + 4) + 0xb8),
               (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )(unaff_EBP + -0x218));
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x218));
  return &DAT_004026ee;
}



// ====== FUN_004026ff @ 004026ff ======

void FUN_004026ff(void)

{
  uint unaff_EBP;
  undefined4 uStack0000000c;
  
  ExceptionList = *(void **)(unaff_EBP - 0xc);
  uStack0000000c = 0x402717;
  __security_check_cookie(*(uint *)(unaff_EBP - 0x14) ^ unaff_EBP);
  return;
}



// ====== FUN_00402720 @ 00402720 ======

void FUN_00402720(long param_1)

{
  code *pcVar1;
  long extraout_EAX;
  
  if (param_1 == -0x7ff8fff2) {
    AfxThrowMemoryException();
    param_1 = extraout_EAX;
  }
  AfxThrowOleException(param_1);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// ====== FUN_00402740 @ 00402740 ======

void __fastcall FUN_00402740(undefined4 *param_1)

{
  Ordinal_6(*param_1);
  return;
}



// ====== FUN_00402750 @ 00402750 ======

CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> * __fastcall
FUN_00402750(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
             *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040f589;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1);
  local_8 = 0;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::operator=
            (param_1,L"");
  ExceptionList = local_10;
  return param_1;
}



// ====== ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> @ 004027b0 ======

void __thiscall
ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
          (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *this)

{
                    /* WARNING: Could not recover jumptable at 0x004027b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(this);
  return;
}



// ====== FUN_004027c0 @ 004027c0 ======

wchar_t * FUN_004027c0(wchar_t *param_1,void *param_2)

{
  int iVar1;
  wchar_t *pwVar2;
  __uint64 _Var3;
  CFile local_24 [20];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040f5b8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  CFile::CFile(local_24);
  pwVar2 = (wchar_t *)0x0;
  local_8 = 0;
  iVar1 = CFile::Open(local_24,param_1,0,(CFileException *)0x0);
  if (iVar1 == 1) {
    _Var3 = CFile::GetLength(local_24);
    param_1 = (wchar_t *)_Var3;
    pwVar2 = (wchar_t *)CFile::Read(local_24,param_2,(uint)param_1);
    CFile::Close(local_24);
  }
  if (pwVar2 != param_1) {
    param_1 = (wchar_t *)0x0;
  }
  local_8 = 0xffffffff;
  CFile::~CFile(local_24);
  ExceptionList = local_10;
  return param_1;
}



// ====== FUN_00402860 @ 00402860 ======

CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> * __cdecl
FUN_00402860(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
             *param_1,wchar_t *param_2,
            CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            *param_3)

{
  IAtlStringMgr *pIVar1;
  int iVar2;
  wchar_t *pwVar3;
  int iVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_004107ca;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  pIVar1 = ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
           GetManager(param_3);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1,pIVar1)
  ;
  local_8 = 0;
  iVar2 = ATL::CSimpleStringT<wchar_t,1>::GetLength((CSimpleStringT<wchar_t,1> *)param_3);
  pwVar3 = ATL::CSimpleStringT<wchar_t,1>::operator_wchar_t_const_
                     ((CSimpleStringT<wchar_t,1> *)param_3);
  iVar4 = ATL::CSimpleStringT<wchar_t,1>::StringLength(param_2);
  ATL::CSimpleStringT<wchar_t,1>::Concatenate
            ((CSimpleStringT<wchar_t,1> *)param_1,param_2,iVar4,pwVar3,iVar2);
  ExceptionList = local_10;
  return param_1;
}



// ====== FUN_004028f0 @ 004028f0 ======

void FUN_004028f0(uint param_1,
                 CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                 *param_2,CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                          *param_3)

{
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *this;
  ushort uVar1;
  short sVar2;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar3;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar4;
  char *pcVar5;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040f604;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_1 == 0) {
    uVar1 = GetSystemDefaultLangID();
  }
  else {
    uVar1 = GetUserDefaultLangID();
  }
  pCVar4 = param_2;
  param_1 = (uint)(uVar1 >> 10);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::operator=
            (param_2,"US");
  this = param_3;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::operator=
            (param_3,"US");
  switch(uVar1 & 0x3ff) {
  case 4:
    sVar2 = (short)param_1;
    if (((sVar2 == 1) || (sVar2 == 3)) || (sVar2 == 5)) {
      pcVar5 = "CT";
    }
    else {
      pcVar5 = "CS";
    }
    break;
  default:
    goto switchD_00402975_caseD_5;
  case 7:
    pcVar5 = "DE";
    break;
  case 9:
  case 0x2b:
    pcVar5 = "US";
    break;
  case 10:
    pcVar5 = "ES";
    break;
  case 0xc:
    pcVar5 = "FR";
    break;
  case 0x10:
    pcVar5 = "IT";
    break;
  case 0x11:
    pcVar5 = "JP";
    break;
  case 0x12:
    pcVar5 = "KR";
    break;
  case 0x13:
    pcVar5 = "NL";
    break;
  case 0x15:
    pcVar5 = "PL";
    break;
  case 0x16:
    pcVar5 = "PTBR";
    break;
  case 0x19:
    pcVar5 = "RU";
    break;
  case 0x1d:
    pcVar5 = "SE";
  }
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::operator=
            (pCVar4,pcVar5);
switchD_00402975_caseD_5:
  pCVar3 = FUN_00402860((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                         *)&param_2,L"Str",pCVar4);
  local_8 = 0;
  pCVar3 = FUN_004011a0((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                         *)&param_1,pCVar3,L".XML");
  local_8 = CONCAT31(local_8._1_3_,1);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::operator=
            (pCVar4,pCVar3);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &param_1);
  local_8 = 0xffffffff;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &param_2);
  pCVar4 = FUN_00402860(local_14,L"Str",this);
  local_8 = 2;
  pCVar4 = FUN_004011a0((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                         *)&param_3,pCVar4,L".XML");
  local_8 = CONCAT31(local_8._1_3_,3);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::operator=
            (this,pCVar4);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &param_3);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_14);
  ExceptionList = local_10;
  return;
}



// ====== FUN_00402b10 @ 00402b10 ======

void __fastcall FUN_00402b10(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}



// ====== FUN_00402b20 @ 00402b20 ======

void * FUN_00402b20(char *param_1)

{
  void *pvVar1;
  undefined **local_10 [3];
  
  if (param_1 == (char *)0x0) {
    return (void *)0x0;
  }
  if ((param_1 < (char *)0x80000000) &&
     (pvVar1 = operator_new((int)param_1 * 2), pvVar1 != (void *)0x0)) {
    return pvVar1;
  }
  param_1 = (char *)0x0;
  std::exception::exception((exception *)local_10,&param_1);
  local_10[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_10,(ThrowInfo *)&DAT_004148f0);
}



// ====== FUN_00402b80 @ 00402b80 ======

void __fastcall
FUN_00402b80(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
             *param_1)

{
  AFX_MODULE_STATE *pAVar1;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar2;
  wchar_t *pwVar3;
  BOOL BVar4;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_22c [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_228 [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_224 [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_220 [4];
  WCHAR local_21c [260];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040f668;
  local_10 = ExceptionList;
  local_14 = DAT_00417200 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_220);
  local_8 = 0;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_224);
  local_8._0_1_ = 1;
  FUN_004028f0(1,local_220,local_224);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::operator=
            (param_1,L"");
  pAVar1 = AfxGetModuleState();
  GetModuleFileNameW(*(HMODULE *)(pAVar1 + 8),local_21c,0x208);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            (local_228,local_21c);
  local_8._0_1_ = 2;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ReverseFind(local_228,L'\\');
  pCVar2 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
           ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
           Left(local_228,(int)local_22c);
  local_8._0_1_ = 3;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::operator=
            (local_228,pCVar2);
  local_8._0_1_ = 2;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_22c);
  pCVar2 = FUN_00401100(local_22c,local_228,(CSimpleStringT<wchar_t,1> *)local_220);
  local_8._0_1_ = 4;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::operator=
            (local_220,pCVar2);
  local_8._0_1_ = 2;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_22c);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::operator=
            (param_1,local_220);
  pwVar3 = ATL::CSimpleStringT<wchar_t,1>::operator_wchar_t_const_
                     ((CSimpleStringT<wchar_t,1> *)local_220);
  BVar4 = PathFileExistsW(pwVar3);
  if (BVar4 == 0) {
    pCVar2 = FUN_00401100(local_22c,local_228,(CSimpleStringT<wchar_t,1> *)local_224);
    local_8._0_1_ = 5;
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    operator=(local_224,pCVar2);
    local_8._0_1_ = 2;
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_22c);
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    operator=(param_1,local_224);
    pwVar3 = ATL::CSimpleStringT<wchar_t,1>::operator_wchar_t_const_
                       ((CSimpleStringT<wchar_t,1> *)local_224);
    BVar4 = PathFileExistsW(pwVar3);
    if (BVar4 == 0) {
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      operator=(param_1,L"");
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_228)
      ;
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_224)
      ;
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_220)
      ;
      goto LAB_00402d90;
    }
  }
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_228);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_224);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_220);
LAB_00402d90:
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}



// ====== FUN_00402db0 @ 00402db0 ======

int * __thiscall FUN_00402db0(void *this,uint param_1,uint param_2)

{
  void *pvVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  
  if (*(uint *)((int)this + 0x10) < param_1) {
                    /* WARNING: Subroutine does not return */
    std::_Xout_of_range("invalid string position");
  }
  uVar2 = *(uint *)((int)this + 0x10) - param_1;
  if (uVar2 < param_2) {
    param_2 = uVar2;
  }
  if (param_2 != 0) {
    pvVar4 = this;
    pvVar1 = this;
    if (7 < *(uint *)((int)this + 0x14)) {
      pvVar4 = *(void **)this;
      pvVar1 = *(void **)this;
    }
    memmove((void *)((int)pvVar4 + param_1 * 2),(void *)((int)pvVar1 + (param_1 + param_2) * 2),
            (uVar2 - param_2) * 2);
    iVar3 = *(int *)((int)this + 0x10) - param_2;
    *(int *)((int)this + 0x10) = iVar3;
    if (7 < *(uint *)((int)this + 0x14)) {
      *(undefined2 *)(*(int *)this + iVar3 * 2) = 0;
      return this;
    }
    *(undefined2 *)((int)this + iVar3 * 2) = 0;
  }
  return this;
}



// ====== FUN_00402e40 @ 00402e40 ======

void __thiscall FUN_00402e40(void *this,uint param_1)

{
  uint uVar1;
  uint *puVar2;
  void *pvVar3;
  uint uVar4;
  uint uVar5;
  uint uStack_38;
  undefined **local_28 [3];
  char *local_1c;
  void *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0040f690;
  local_10 = ExceptionList;
  uStack_38 = DAT_00417200 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  uVar5 = param_1 | 7;
  if (uVar5 < 0x7fffffff) {
    uVar1 = *(uint *)((int)this + 0x14);
    uVar4 = uVar1 >> 1;
    param_1 = uVar5;
    if ((uVar5 / 3 < uVar4) && (param_1 = uVar4 + uVar1, 0x7ffffffe - uVar4 < uVar1)) {
      param_1 = 0x7ffffffe;
    }
  }
  uVar5 = param_1 + 1;
  local_8 = 0;
  local_18 = this;
  puVar2 = &uStack_38;
  if ((uVar5 != 0) &&
     ((puVar2 = &uStack_38, 0x7fffffff < uVar5 ||
      (pvVar3 = operator_new(uVar5 * 2), puVar2 = (uint *)local_14, pvVar3 == (void *)0x0)))) {
    local_14 = (undefined1 *)puVar2;
    local_1c = (char *)0x0;
    std::exception::exception((exception *)local_28,&local_1c);
    local_28[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_28,(ThrowInfo *)&DAT_004148f0);
  }
  local_14 = (undefined1 *)puVar2;
  FUN_00402f27();
  return;
}



// ====== Catch_All@00402efb @ 00402efb ======

undefined * Catch_All_00402efb(void)

{
  int iVar1;
  void *pvVar2;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + 8);
  *(int *)(unaff_EBP + 8) = iVar1;
  *(BADSPACEBASE **)(unaff_EBP + -0x10) = register0x00000010;
  *(undefined1 *)(unaff_EBP + -4) = 2;
  pvVar2 = FUN_00402b20((char *)(iVar1 + 1));
  *(void **)(unaff_EBP + -0x18) = pvVar2;
  return &DAT_00402f1e;
}



// ====== FUN_00402f27 @ 00402f27 ======

void FUN_00402f27(void)

{
  undefined4 *_Src;
  int iVar1;
  undefined4 *unaff_EBX;
  int unaff_EBP;
  uint unaff_ESI;
  undefined4 *unaff_EDI;
  
  iVar1 = 0;
  if (*(int *)(unaff_EBP + 0xc) != 0) {
    _Src = unaff_EDI;
    if (7 < (uint)unaff_EDI[5]) {
      _Src = (undefined4 *)*unaff_EDI;
    }
    memcpy(unaff_EBX,_Src,*(int *)(unaff_EBP + 0xc) * 2);
    iVar1 = *(int *)(unaff_EBP + 0xc);
  }
  if (7 < (uint)unaff_EDI[5]) {
    operator_delete((void *)*unaff_EDI);
    iVar1 = *(int *)(unaff_EBP + 0xc);
  }
  *unaff_EDI = unaff_EBX;
  unaff_EDI[5] = unaff_ESI;
  unaff_EDI[4] = iVar1;
  if (7 < unaff_ESI) {
    unaff_EDI = unaff_EBX;
  }
  *(undefined2 *)((int)unaff_EDI + iVar1 * 2) = 0;
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// ====== Catch_All@00402f87 @ 00402f87 ======

void Catch_All_00402f87(void)

{
  undefined4 *puVar1;
  int unaff_EBP;
  
  puVar1 = *(undefined4 **)(unaff_EBP + -0x14);
  if (7 < (uint)puVar1[5]) {
    operator_delete((void *)*puVar1);
  }
  puVar1[5] = 7;
  puVar1[4] = 0;
  *(undefined2 *)puVar1 = 0;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// ====== FUN_00402fc0 @ 00402fc0 ======

void __fastcall FUN_00402fc0(undefined4 *param_1)

{
  if (7 < (uint)param_1[5]) {
    operator_delete((void *)*param_1);
  }
  param_1[5] = 7;
  param_1[4] = 0;
  *(undefined2 *)param_1 = 0;
  return;
}



// ====== FUN_00402ff0 @ 00402ff0 ======

int * __thiscall FUN_00402ff0(void *this,int *param_1,uint param_2,uint param_3)

{
  size_t _Size;
  void *_Dst;
  uint uVar1;
  
  if ((uint)param_1[4] < param_2) {
                    /* WARNING: Subroutine does not return */
    std::_Xout_of_range("invalid string position");
  }
  uVar1 = param_1[4] - param_2;
  if (param_3 < uVar1) {
    uVar1 = param_3;
  }
  if (this == param_1) {
    FUN_00402db0(this,uVar1 + param_2,0xffffffff);
    FUN_00402db0(this,0,param_2);
    return this;
  }
  if (0x7ffffffe < uVar1) {
                    /* WARNING: Subroutine does not return */
    std::_Xlength_error("string too long");
  }
  if (*(uint *)((int)this + 0x14) < uVar1) {
    FUN_00402e40(this,uVar1);
    if (uVar1 == 0) {
      return this;
    }
  }
  else if (uVar1 == 0) {
    *(undefined4 *)((int)this + 0x10) = 0;
    if (7 < *(uint *)((int)this + 0x14)) {
      **(undefined2 **)this = 0;
      return this;
    }
    *(undefined2 *)this = 0;
    return this;
  }
  if (7 < (uint)param_1[5]) {
    param_1 = (int *)*param_1;
  }
  _Dst = this;
  if (7 < *(uint *)((int)this + 0x14)) {
    _Dst = *(void **)this;
  }
  _Size = uVar1 * 2;
  memcpy(_Dst,(void *)((int)param_1 + param_2 * 2),_Size);
  *(uint *)((int)this + 0x10) = uVar1;
  if (*(uint *)((int)this + 0x14) < 8) {
    *(undefined2 *)(_Size + (int)this) = 0;
    return this;
  }
  *(undefined2 *)(_Size + *(int *)this) = 0;
  return this;
}



// ====== FUN_004030f0 @ 004030f0 ======

int * __thiscall FUN_004030f0(void *this,int *param_1,uint param_2)

{
  uint uVar1;
  size_t _Size;
  int *piVar2;
  void *pvVar3;
  
  if (param_1 != (int *)0x0) {
    uVar1 = *(uint *)((int)this + 0x14);
    piVar2 = this;
    if (7 < uVar1) {
      piVar2 = *(int **)this;
    }
    if (piVar2 <= param_1) {
      pvVar3 = this;
      if (7 < uVar1) {
        pvVar3 = *(void **)this;
      }
      if (param_1 < (int *)((int)pvVar3 + *(int *)((int)this + 0x10) * 2)) {
        pvVar3 = this;
        if (7 < uVar1) {
          pvVar3 = *(void **)this;
        }
        piVar2 = FUN_00402ff0(this,this,(int)param_1 - (int)pvVar3 >> 1,param_2);
        return piVar2;
      }
    }
  }
  if (0x7ffffffe < param_2) {
                    /* WARNING: Subroutine does not return */
    std::_Xlength_error("string too long");
  }
  if (*(uint *)((int)this + 0x14) < param_2) {
    FUN_00402e40(this,param_2);
    if (param_2 == 0) {
      return this;
    }
  }
  else if (param_2 == 0) {
    *(undefined4 *)((int)this + 0x10) = 0;
    if (7 < *(uint *)((int)this + 0x14)) {
      **(undefined2 **)this = 0;
      return this;
    }
    *(undefined2 *)this = 0;
    return this;
  }
  pvVar3 = this;
  if (7 < *(uint *)((int)this + 0x14)) {
    pvVar3 = *(void **)this;
  }
  _Size = param_2 * 2;
  memcpy(pvVar3,param_1,_Size);
  *(uint *)((int)this + 0x10) = param_2;
  if (*(uint *)((int)this + 0x14) < 8) {
    *(undefined2 *)(_Size + (int)this) = 0;
    return this;
  }
  *(undefined2 *)(_Size + *(int *)this) = 0;
  return this;
}



// ====== FUN_004031f0 @ 004031f0 ======

undefined4 FUN_004031f0(LPCSTR param_1,void *param_2)

{
  WCHAR WVar1;
  int iVar2;
  LPWSTR lpWideCharStr;
  LPWSTR pWVar3;
  
  iVar2 = MultiByteToWideChar(0xfde9,0,param_1,-1,(LPWSTR)0x0,0);
  if (iVar2 == 0) {
    return 0;
  }
  lpWideCharStr = malloc(iVar2 * 2 + 2);
  if (lpWideCharStr != (LPWSTR)0x0) {
    iVar2 = MultiByteToWideChar(0xfde9,0,param_1,-1,lpWideCharStr,iVar2);
    if (iVar2 != 0) {
      pWVar3 = lpWideCharStr;
      do {
        WVar1 = *pWVar3;
        pWVar3 = pWVar3 + 1;
      } while (WVar1 != L'\0');
      FUN_004030f0(param_2,(int *)lpWideCharStr,(int)pWVar3 - (int)(lpWideCharStr + 1) >> 1);
      free(lpWideCharStr);
      return 1;
    }
    free(lpWideCharStr);
    return 0;
  }
  return 0;
}



// ====== FUN_004032c0 @ 004032c0 ======

void __thiscall
FUN_004032c0(void *this,
            CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            *param_1)

{
  int iVar1;
  wchar_t *pwVar2;
  int iVar3;
  undefined4 ****ppppuVar4;
  char *pcVar5;
  char *pcVar6;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_28c [4];
  char *local_288;
  int local_284;
  int *local_280;
  wchar_t *local_27c;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *local_278;
  int local_274;
  int local_270;
  int *local_26c;
  int *local_268;
  int *local_264;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_260 [4];
  undefined4 local_25c;
  undefined4 local_258;
  undefined4 local_254;
  undefined4 local_250;
  undefined4 local_24c;
  undefined4 local_248;
  int local_244;
  undefined4 ***local_30 [4];
  undefined4 local_20;
  uint local_1c;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_0040f76f;
  local_10 = ExceptionList;
  local_14 = DAT_00417200 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_278 = param_1;
  local_8 = 2;
  uStack_7 = 0;
  iVar1 = ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
          Compare(this,L"");
  if (iVar1 == 0) {
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1,L"");
  }
  else {
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              (local_260,this);
    local_8 = 3;
    pwVar2 = ATL::CSimpleStringT<wchar_t,1>::operator_wchar_t_const_
                       ((CSimpleStringT<wchar_t,1> *)local_260);
    local_25c = 0;
    local_258 = 0;
    local_254 = 0;
    local_250 = 0;
    local_24c = 0;
    local_248 = 0;
    iVar3 = CFile::GetStatus(pwVar2,(CFileStatus *)&local_25c,(CAtlTransactionManager *)0x0);
    iVar1 = 0;
    if (iVar3 != 0) {
      iVar1 = local_244;
    }
    local_288 = operator_new__(iVar1 + 1U);
    memset(local_288,0,iVar1 + 1U);
    pcVar5 = local_288;
    pcVar6 = local_288;
    pwVar2 = ATL::CSimpleStringT<wchar_t,1>::operator_wchar_t_const_
                       ((CSimpleStringT<wchar_t,1> *)local_260);
    pwVar2 = FUN_004027c0(pwVar2,pcVar6);
    if (pwVar2 == (wchar_t *)0x0) {
      operator_delete__(pcVar5);
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                (local_278,L"");
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_260)
      ;
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                  *)&stack0x00000008);
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                  *)&stack0x0000000c);
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                  *)&stack0x00000010);
      goto LAB_0040382d;
    }
    local_1c = 7;
    local_20 = 0;
    local_30[0] = (undefined4 ***)((uint)local_30[0] & 0xffff0000);
    local_8 = 4;
    if (((*pcVar5 == -0x11) && (pcVar5[1] == -0x45)) && (pcVar5[2] == -0x41)) {
      pcVar5 = pcVar5 + 3;
    }
    FUN_004031f0(pcVar5,local_30);
    if (local_1c < 8) {
      ppppuVar4 = local_30;
LAB_004036d1:
      local_270 = Ordinal_2(ppppuVar4);
      if (local_270 != 0) goto LAB_00403460;
      pwVar2 = (wchar_t *)FUN_00402720(-0x7ff8fff2);
LAB_004036ec:
      local_284 = Ordinal_2(pwVar2);
      if (local_284 == 0) {
        pwVar2 = (wchar_t *)FUN_00402720(-0x7ff8fff2);
LAB_00403707:
        local_274 = Ordinal_2(pwVar2);
        if (local_274 == 0) {
          pwVar2 = (wchar_t *)FUN_00402720(-0x7ff8fff2);
LAB_00403722:
          iVar1 = Ordinal_2(pwVar2);
          if (iVar1 == 0) {
            FUN_00402720(-0x7ff8fff2);
LAB_0040373f:
            (*this)();
          }
          else {
LAB_0040356f:
            local_8 = 0xf;
            iVar3 = FUN_0040df60(local_264,iVar1,(int)&local_280);
            if ((-1 < iVar3) && (local_280 != (int *)0x0)) {
              local_27c = (wchar_t *)0x0;
              local_8 = 0x10;
              iVar3 = (**(code **)(*local_280 + 0x68))(local_280,&local_27c);
              if (-1 < iVar3) {
                ATL::
                CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
                CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                          (local_28c,local_27c);
                local_8 = 0x11;
                operator_delete__(local_288);
                ATL::
                CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
                CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                          (local_278,local_28c);
                ATL::
                CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
                ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                          (local_28c);
                Ordinal_6(local_27c);
                Ordinal_6(iVar1);
                Ordinal_6(0);
                local_8 = 0xc;
                if (local_280 != (int *)0x0) {
                  (**(code **)(*local_280 + 8))(local_280);
                }
                Ordinal_6(local_274);
                Ordinal_6(0);
                local_8 = 9;
                if (local_264 != (int *)0x0) {
                  (**(code **)(*local_264 + 8))(local_264);
                }
                Ordinal_6(local_284);
                Ordinal_6(0);
                local_8 = 6;
                if (local_268 != (int *)0x0) {
                  (**(code **)(*local_268 + 8))(local_268);
                }
                local_8 = 5;
                if (local_26c != (int *)0x0) {
                  (**(code **)(*local_26c + 8))(local_26c);
                }
                Ordinal_6(local_270);
                FUN_00402fc0(local_30);
                ATL::
                CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
                ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                          (local_260);
                ATL::
                CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
                ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                          ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                            *)&stack0x00000008);
                ATL::
                CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
                ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                          ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                            *)&stack0x0000000c);
                ATL::
                CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
                ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                          ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                            *)&stack0x00000010);
                goto LAB_0040382d;
              }
              goto LAB_0040373f;
            }
          }
          (*this)(iVar1);
          (*this)(0);
          local_8 = 0xc;
          if (local_280 != (int *)0x0) {
            (**(code **)(*local_280 + 8))(local_280);
          }
        }
        else {
LAB_00403511:
          local_8 = 0xc;
          iVar1 = FUN_0040df60(local_268,local_274,(int)&local_264);
          if ((-1 < iVar1) && (local_264 != (int *)0x0)) {
            local_280 = (int *)0x0;
            local_8 = 0xe;
            pwVar2 = ATL::CSimpleStringT<wchar_t,1>::operator_wchar_t_const_
                               ((CSimpleStringT<wchar_t,1> *)&stack0x00000010);
            if (pwVar2 != (wchar_t *)0x0) goto LAB_00403722;
            iVar1 = 0;
            goto LAB_0040356f;
          }
        }
        (*this)(local_274);
        (*this)(0);
        local_8 = 9;
        if (local_264 != (int *)0x0) {
          (**(code **)(*local_264 + 8))(local_264);
        }
      }
      else {
LAB_004034b5:
        local_8 = 9;
        iVar1 = FUN_0040df60(local_26c,local_284,(int)&local_268);
        if ((-1 < iVar1) && (local_268 != (int *)0x0)) {
          local_264 = (int *)0x0;
          local_8 = 0xb;
          pwVar2 = ATL::CSimpleStringT<wchar_t,1>::operator_wchar_t_const_
                             ((CSimpleStringT<wchar_t,1> *)&stack0x0000000c);
          if (pwVar2 != (wchar_t *)0x0) goto LAB_00403707;
          local_274 = 0;
          goto LAB_00403511;
        }
      }
      (*this)(local_284);
      (*this)(0);
      local_8 = 6;
      if (local_268 != (int *)0x0) {
        (**(code **)(*local_268 + 8))(local_268);
      }
    }
    else {
      ppppuVar4 = (undefined4 ****)local_30[0];
      if ((undefined4 ****)local_30[0] != (undefined4 ****)0x0) goto LAB_004036d1;
      local_270 = 0;
LAB_00403460:
      local_26c = (int *)0x0;
      local_8 = 6;
      iVar1 = FUN_0040e2a0(&local_270,&local_26c);
      this = Ordinal_6_exref;
      if (-1 < iVar1) {
        local_268 = (int *)0x0;
        local_8 = 8;
        pwVar2 = ATL::CSimpleStringT<wchar_t,1>::operator_wchar_t_const_
                           ((CSimpleStringT<wchar_t,1> *)&stack0x00000008);
        if (pwVar2 != (wchar_t *)0x0) goto LAB_004036ec;
        local_284 = 0;
        goto LAB_004034b5;
      }
    }
    operator_delete__(local_288);
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              (local_278,L"");
    local_8 = 5;
    if (local_26c != (int *)0x0) {
      (**(code **)(*local_26c + 8))(local_26c);
    }
    (*this)(local_270);
    if (7 < local_1c) {
      operator_delete(local_30[0]);
    }
    local_1c = 7;
    local_20 = 0;
    local_30[0] = (undefined4 ***)((uint)local_30[0] & 0xffff0000);
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_260);
  }
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0x00000008);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0x0000000c);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0x00000010);
LAB_0040382d:
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}



// ====== FUN_00403850 @ 00403850 ======

CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> * __thiscall
FUN_00403850(void *this,
            CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            *param_1)

{
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar1;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_18 [4];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040f825;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 0;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1);
  local_8 = 0;
  local_14 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffcc,L"IDS_ITEM_TITLE");
  local_8 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc8,L"STRING_TABLE");
  local_8._0_1_ = 2;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc4,L"FIRMUP_RESOURCE");
  local_8 = (uint)local_8._1_3_ << 8;
  pCVar1 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
           FUN_004032c0(this,local_18);
  local_8 = 3;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::operator=
            (param_1,pCVar1);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_18);
  ExceptionList = local_10;
  return param_1;
}



// ====== FUN_00403920 @ 00403920 ======

CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> * __thiscall
FUN_00403920(void *this,
            CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            *param_1)

{
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar1;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_18 [4];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040f825;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 0;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1);
  local_8 = 0;
  local_14 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffcc,L"IDS_ITEM_HARD_CONNECT");
  local_8 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc8,L"STRING_TABLE");
  local_8._0_1_ = 2;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc4,L"FIRMUP_RESOURCE");
  local_8 = (uint)local_8._1_3_ << 8;
  pCVar1 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
           FUN_004032c0(this,local_18);
  local_8 = 3;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::operator=
            (param_1,pCVar1);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_18);
  ExceptionList = local_10;
  return param_1;
}



// ====== FUN_004039f0 @ 004039f0 ======

CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> * __thiscall
FUN_004039f0(void *this,
            CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            *param_1)

{
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar1;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_18 [4];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040f825;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 0;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1);
  local_8 = 0;
  local_14 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffcc,L"IDS_ITEM_VERSION_CHK");
  local_8 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc8,L"STRING_TABLE");
  local_8._0_1_ = 2;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc4,L"FIRMUP_RESOURCE");
  local_8 = (uint)local_8._1_3_ << 8;
  pCVar1 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
           FUN_004032c0(this,local_18);
  local_8 = 3;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::operator=
            (param_1,pCVar1);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_18);
  ExceptionList = local_10;
  return param_1;
}



// ====== FUN_00403ac0 @ 00403ac0 ======

CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> * __thiscall
FUN_00403ac0(void *this,
            CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            *param_1)

{
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar1;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_18 [4];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040f825;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 0;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1);
  local_8 = 0;
  local_14 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffcc,L"IDS_ITEM_HARD_RESET");
  local_8 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc8,L"STRING_TABLE");
  local_8._0_1_ = 2;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc4,L"FIRMUP_RESOURCE");
  local_8 = (uint)local_8._1_3_ << 8;
  pCVar1 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
           FUN_004032c0(this,local_18);
  local_8 = 3;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::operator=
            (param_1,pCVar1);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_18);
  ExceptionList = local_10;
  return param_1;
}



// ====== FUN_00403b90 @ 00403b90 ======

CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> * __thiscall
FUN_00403b90(void *this,
            CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            *param_1)

{
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar1;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_18 [4];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040f825;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 0;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1);
  local_8 = 0;
  local_14 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffcc,L"IDS_ITEM_UPDATE_EXEC");
  local_8 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc8,L"STRING_TABLE");
  local_8._0_1_ = 2;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc4,L"FIRMUP_RESOURCE");
  local_8 = (uint)local_8._1_3_ << 8;
  pCVar1 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
           FUN_004032c0(this,local_18);
  local_8 = 3;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::operator=
            (param_1,pCVar1);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_18);
  ExceptionList = local_10;
  return param_1;
}



// ====== FUN_00403c60 @ 00403c60 ======

CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> * __thiscall
FUN_00403c60(void *this,
            CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            *param_1)

{
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar1;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_18 [4];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040f825;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 0;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1);
  local_8 = 0;
  local_14 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffcc,L"IDS_ITEM_UPDATE_FINISH");
  local_8 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc8,L"STRING_TABLE");
  local_8._0_1_ = 2;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc4,L"FIRMUP_RESOURCE");
  local_8 = (uint)local_8._1_3_ << 8;
  pCVar1 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
           FUN_004032c0(this,local_18);
  local_8 = 3;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::operator=
            (param_1,pCVar1);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_18);
  ExceptionList = local_10;
  return param_1;
}



// ====== FUN_00403d30 @ 00403d30 ======

CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> * __thiscall
FUN_00403d30(void *this,
            CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            *param_1)

{
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar1;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_18 [4];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040f825;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 0;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1);
  local_8 = 0;
  local_14 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffcc,L"IDS_UPDATE_INFO_TITLE");
  local_8 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc8,L"STRING_TABLE");
  local_8._0_1_ = 2;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc4,L"FIRMUP_RESOURCE");
  local_8 = (uint)local_8._1_3_ << 8;
  pCVar1 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
           FUN_004032c0(this,local_18);
  local_8 = 3;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::operator=
            (param_1,pCVar1);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_18);
  ExceptionList = local_10;
  return param_1;
}



// ====== FUN_00403e00 @ 00403e00 ======

CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> * __thiscall
FUN_00403e00(void *this,
            CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            *param_1)

{
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar1;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_18 [4];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040f825;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 0;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1);
  local_8 = 0;
  local_14 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffcc,L"IDS_UPDATE_INFO_OLD_VER");
  local_8 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc8,L"STRING_TABLE");
  local_8._0_1_ = 2;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc4,L"FIRMUP_RESOURCE");
  local_8 = (uint)local_8._1_3_ << 8;
  pCVar1 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
           FUN_004032c0(this,local_18);
  local_8 = 3;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::operator=
            (param_1,pCVar1);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_18);
  ExceptionList = local_10;
  return param_1;
}



// ====== FUN_00403ed0 @ 00403ed0 ======

CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> * __thiscall
FUN_00403ed0(void *this,
            CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            *param_1)

{
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar1;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_18 [4];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040f825;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 0;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1);
  local_8 = 0;
  local_14 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffcc,L"IDS_UPDATE_INFO_NEW_VER");
  local_8 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc8,L"STRING_TABLE");
  local_8._0_1_ = 2;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc4,L"FIRMUP_RESOURCE");
  local_8 = (uint)local_8._1_3_ << 8;
  pCVar1 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
           FUN_004032c0(this,local_18);
  local_8 = 3;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::operator=
            (param_1,pCVar1);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_18);
  ExceptionList = local_10;
  return param_1;
}



// ====== FUN_00403fa0 @ 00403fa0 ======

CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> * __thiscall
FUN_00403fa0(void *this,
            CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            *param_1)

{
  HRESULT HVar1;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar2;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_18 [4];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040f7d5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 0;
  HVar1 = CoInitialize((LPVOID)0x0);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1);
  local_8 = 0;
  local_14 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc8,L"IDS_BTN_NEXT");
  local_8 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc4,L"STRING_TABLE");
  local_8._0_1_ = 2;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc0,L"FIRMUP_RESOURCE");
  local_8 = (uint)local_8._1_3_ << 8;
  pCVar2 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
           FUN_004032c0(this,local_18);
  local_8 = 3;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::operator=
            (param_1,pCVar2);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_18);
  if (HVar1 == 0) {
    CoUninitialize();
  }
  ExceptionList = local_10;
  return param_1;
}



// ====== FUN_00404080 @ 00404080 ======

CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> * __thiscall
FUN_00404080(void *this,
            CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            *param_1)

{
  HRESULT HVar1;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar2;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_18 [4];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040f7d5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 0;
  HVar1 = CoInitialize((LPVOID)0x0);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1);
  local_8 = 0;
  local_14 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc8,L"IDS_BTN_EXEC");
  local_8 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc4,L"STRING_TABLE");
  local_8._0_1_ = 2;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc0,L"FIRMUP_RESOURCE");
  local_8 = (uint)local_8._1_3_ << 8;
  pCVar2 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
           FUN_004032c0(this,local_18);
  local_8 = 3;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::operator=
            (param_1,pCVar2);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_18);
  if (HVar1 == 0) {
    CoUninitialize();
  }
  ExceptionList = local_10;
  return param_1;
}



// ====== FUN_00404160 @ 00404160 ======

CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> * __thiscall
FUN_00404160(void *this,
            CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            *param_1)

{
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar1;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_18 [4];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040f825;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 0;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1);
  local_8 = 0;
  local_14 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffcc,L"IDS_BTN_FINISH");
  local_8 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc8,L"STRING_TABLE");
  local_8._0_1_ = 2;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc4,L"FIRMUP_RESOURCE");
  local_8 = (uint)local_8._1_3_ << 8;
  pCVar1 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
           FUN_004032c0(this,local_18);
  local_8 = 3;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::operator=
            (param_1,pCVar1);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_18);
  ExceptionList = local_10;
  return param_1;
}



// ====== FUN_00404230 @ 00404230 ======

CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> * __thiscall
FUN_00404230(void *this,
            CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            *param_1)

{
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar1;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_18 [4];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040f825;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 0;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1);
  local_8 = 0;
  local_14 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffcc,L"IDS_SUCCESS_FIRM_CHK");
  local_8 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc8,L"STRING_TABLE");
  local_8._0_1_ = 2;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc4,L"FIRMUP_RESOURCE");
  local_8 = (uint)local_8._1_3_ << 8;
  pCVar1 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
           FUN_004032c0(this,local_18);
  local_8 = 3;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::operator=
            (param_1,pCVar1);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_18);
  ExceptionList = local_10;
  return param_1;
}



// ====== FUN_00404300 @ 00404300 ======

CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> * __thiscall
FUN_00404300(void *this,
            CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            *param_1)

{
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar1;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_18 [4];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040f825;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 0;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1);
  local_8 = 0;
  local_14 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffcc,L"IDS_SUCCESS_HARD_CONNECT");
  local_8 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc8,L"STRING_TABLE");
  local_8._0_1_ = 2;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc4,L"FIRMUP_RESOURCE");
  local_8 = (uint)local_8._1_3_ << 8;
  pCVar1 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
           FUN_004032c0(this,local_18);
  local_8 = 3;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::operator=
            (param_1,pCVar1);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_18);
  ExceptionList = local_10;
  return param_1;
}



// ====== FUN_004043d0 @ 004043d0 ======

CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> * __thiscall
FUN_004043d0(void *this,
            CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            *param_1)

{
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar1;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_18 [4];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040f825;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 0;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1);
  local_8 = 0;
  local_14 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffcc,L"IDS_SUCCESS_VERSION_CHK");
  local_8 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc8,L"STRING_TABLE");
  local_8._0_1_ = 2;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc4,L"FIRMUP_RESOURCE");
  local_8 = (uint)local_8._1_3_ << 8;
  pCVar1 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
           FUN_004032c0(this,local_18);
  local_8 = 3;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::operator=
            (param_1,pCVar1);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_18);
  ExceptionList = local_10;
  return param_1;
}



// ====== FUN_004044a0 @ 004044a0 ======

CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> * __thiscall
FUN_004044a0(void *this,
            CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            *param_1)

{
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar1;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_18 [4];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040f825;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 0;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1);
  local_8 = 0;
  local_14 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffcc,L"IDS_SUCCESS_UPDATE_PRE");
  local_8 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc8,L"STRING_TABLE");
  local_8._0_1_ = 2;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc4,L"FIRMUP_RESOURCE");
  local_8 = (uint)local_8._1_3_ << 8;
  pCVar1 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
           FUN_004032c0(this,local_18);
  local_8 = 3;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::operator=
            (param_1,pCVar1);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_18);
  ExceptionList = local_10;
  return param_1;
}



// ====== FUN_00404570 @ 00404570 ======

CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> * __thiscall
FUN_00404570(void *this,
            CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            *param_1)

{
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar1;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_18 [4];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040f825;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 0;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1);
  local_8 = 0;
  local_14 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffcc,L"IDS_SUCCESS_HARD_RESET");
  local_8 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc8,L"STRING_TABLE");
  local_8._0_1_ = 2;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc4,L"FIRMUP_RESOURCE");
  local_8 = (uint)local_8._1_3_ << 8;
  pCVar1 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
           FUN_004032c0(this,local_18);
  local_8 = 3;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::operator=
            (param_1,pCVar1);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_18);
  ExceptionList = local_10;
  return param_1;
}



// ====== FUN_00404640 @ 00404640 ======

CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> * __thiscall
FUN_00404640(void *this,
            CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            *param_1)

{
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar1;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_18 [4];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040f825;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 0;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1);
  local_8 = 0;
  local_14 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffcc,L"IDS_SUCCESS_UPDATE_EXEC");
  local_8 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc8,L"STRING_TABLE");
  local_8._0_1_ = 2;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc4,L"FIRMUP_RESOURCE");
  local_8 = (uint)local_8._1_3_ << 8;
  pCVar1 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
           FUN_004032c0(this,local_18);
  local_8 = 3;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::operator=
            (param_1,pCVar1);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_18);
  ExceptionList = local_10;
  return param_1;
}



// ====== FUN_00404710 @ 00404710 ======

CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> * __thiscall
FUN_00404710(void *this,
            CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            *param_1)

{
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar1;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_18 [4];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040f825;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 0;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1);
  local_8 = 0;
  local_14 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffcc,L"IDS_ERR_FIRM_CHK");
  local_8 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc8,L"STRING_TABLE");
  local_8._0_1_ = 2;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc4,L"FIRMUP_RESOURCE");
  local_8 = (uint)local_8._1_3_ << 8;
  pCVar1 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
           FUN_004032c0(this,local_18);
  local_8 = 3;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::operator=
            (param_1,pCVar1);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_18);
  ExceptionList = local_10;
  return param_1;
}



// ====== FUN_004047e0 @ 004047e0 ======

CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> * __thiscall
FUN_004047e0(void *this,
            CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            *param_1)

{
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar1;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_18 [4];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040f825;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 0;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1);
  local_8 = 0;
  local_14 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffcc,L"IDS_ERR_UPDATE_FINISH");
  local_8 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc8,L"STRING_TABLE");
  local_8._0_1_ = 2;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc4,L"FIRMUP_RESOURCE");
  local_8 = (uint)local_8._1_3_ << 8;
  pCVar1 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
           FUN_004032c0(this,local_18);
  local_8 = 3;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::operator=
            (param_1,pCVar1);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_18);
  ExceptionList = local_10;
  return param_1;
}



// ====== FUN_004048b0 @ 004048b0 ======

CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> * __thiscall
FUN_004048b0(void *this,
            CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            *param_1)

{
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar1;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_18 [4];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040f825;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 0;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1);
  local_8 = 0;
  local_14 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffcc,L"IDS_ERR_USB_DISCONNECT");
  local_8 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc8,L"STRING_TABLE");
  local_8._0_1_ = 2;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc4,L"FIRMUP_RESOURCE");
  local_8 = (uint)local_8._1_3_ << 8;
  pCVar1 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
           FUN_004032c0(this,local_18);
  local_8 = 3;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::operator=
            (param_1,pCVar1);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_18);
  ExceptionList = local_10;
  return param_1;
}



// ====== FUN_00404980 @ 00404980 ======

CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> * __thiscall
FUN_00404980(void *this,
            CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            *param_1)

{
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar1;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_18 [4];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040f825;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 0;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1);
  local_8 = 0;
  local_14 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffcc,L"IDS_ERR_DEV_NOT_EXIST");
  local_8 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc8,L"STRING_TABLE");
  local_8._0_1_ = 2;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc4,L"FIRMUP_RESOURCE");
  local_8 = (uint)local_8._1_3_ << 8;
  pCVar1 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
           FUN_004032c0(this,local_18);
  local_8 = 3;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::operator=
            (param_1,pCVar1);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_18);
  ExceptionList = local_10;
  return param_1;
}



// ====== FUN_00404a50 @ 00404a50 ======

CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> * __thiscall
FUN_00404a50(void *this,
            CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            *param_1)

{
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar1;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_18 [4];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040f825;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 0;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1);
  local_8 = 0;
  local_14 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffcc,L"IDS_ERR_DEV_NOT_EXIST_RESET_TIMEOUT");
  local_8 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc8,L"STRING_TABLE");
  local_8._0_1_ = 2;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc4,L"FIRMUP_RESOURCE");
  local_8 = (uint)local_8._1_3_ << 8;
  pCVar1 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
           FUN_004032c0(this,local_18);
  local_8 = 3;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::operator=
            (param_1,pCVar1);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_18);
  ExceptionList = local_10;
  return param_1;
}



// ====== FUN_00404b20 @ 00404b20 ======

CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> * __thiscall
FUN_00404b20(void *this,
            CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            *param_1)

{
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar1;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_18 [4];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040f825;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 0;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1);
  local_8 = 0;
  local_14 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffcc,L"IDS_ERR_DEV_NOT_EXIST_SAFE_DETACH");
  local_8 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc8,L"STRING_TABLE");
  local_8._0_1_ = 2;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc4,L"FIRMUP_RESOURCE");
  local_8 = (uint)local_8._1_3_ << 8;
  pCVar1 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
           FUN_004032c0(this,local_18);
  local_8 = 3;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::operator=
            (param_1,pCVar1);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_18);
  ExceptionList = local_10;
  return param_1;
}



// ====== FUN_00404bf0 @ 00404bf0 ======

CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> * __thiscall
FUN_00404bf0(void *this,
            CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            *param_1)

{
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar1;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_18 [4];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040f825;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 0;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1);
  local_8 = 0;
  local_14 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffcc,L"IDS_ERR_STATUS_LOW_BATT");
  local_8 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc8,L"STRING_TABLE");
  local_8._0_1_ = 2;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc4,L"FIRMUP_RESOURCE");
  local_8 = (uint)local_8._1_3_ << 8;
  pCVar1 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
           FUN_004032c0(this,local_18);
  local_8 = 3;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::operator=
            (param_1,pCVar1);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_18);
  ExceptionList = local_10;
  return param_1;
}



// ====== FUN_00404cc0 @ 00404cc0 ======

CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> * __thiscall
FUN_00404cc0(void *this,
            CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            *param_1)

{
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar1;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_18 [4];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040f825;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 0;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1);
  local_8 = 0;
  local_14 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffcc,L"IDS_ERR_STATUS_BAD_BATT");
  local_8 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc8,L"STRING_TABLE");
  local_8._0_1_ = 2;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc4,L"FIRMUP_RESOURCE");
  local_8 = (uint)local_8._1_3_ << 8;
  pCVar1 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
           FUN_004032c0(this,local_18);
  local_8 = 3;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::operator=
            (param_1,pCVar1);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_18);
  ExceptionList = local_10;
  return param_1;
}



// ====== FUN_00404d90 @ 00404d90 ======

CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> * __thiscall
FUN_00404d90(void *this,
            CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            *param_1)

{
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar1;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_18 [4];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040f825;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 0;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1);
  local_8 = 0;
  local_14 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffcc,L"IDS_ERR_STATUS_ATTACH_BATT");
  local_8 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc8,L"STRING_TABLE");
  local_8._0_1_ = 2;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc4,L"FIRMUP_RESOURCE");
  local_8 = (uint)local_8._1_3_ << 8;
  pCVar1 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
           FUN_004032c0(this,local_18);
  local_8 = 3;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::operator=
            (param_1,pCVar1);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_18);
  ExceptionList = local_10;
  return param_1;
}



// ====== FUN_00404e60 @ 00404e60 ======

CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> * __thiscall
FUN_00404e60(void *this,
            CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            *param_1)

{
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar1;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_18 [4];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040f825;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 0;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1);
  local_8 = 0;
  local_14 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffcc,L"IDS_ERR_STATUS_UNPLG_ACV");
  local_8 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc8,L"STRING_TABLE");
  local_8._0_1_ = 2;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc4,L"FIRMUP_RESOURCE");
  local_8 = (uint)local_8._1_3_ << 8;
  pCVar1 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
           FUN_004032c0(this,local_18);
  local_8 = 3;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::operator=
            (param_1,pCVar1);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_18);
  ExceptionList = local_10;
  return param_1;
}



// ====== FUN_00404f30 @ 00404f30 ======

CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> * __thiscall
FUN_00404f30(void *this,
            CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            *param_1)

{
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar1;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_18 [4];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040f825;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 0;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1);
  local_8 = 0;
  local_14 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffcc,L"IDS_ERR_STATUS_REMAIN_DISC");
  local_8 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc8,L"STRING_TABLE");
  local_8._0_1_ = 2;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc4,L"FIRMUP_RESOURCE");
  local_8 = (uint)local_8._1_3_ << 8;
  pCVar1 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
           FUN_004032c0(this,local_18);
  local_8 = 3;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::operator=
            (param_1,pCVar1);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_18);
  ExceptionList = local_10;
  return param_1;
}



// ====== FUN_00405000 @ 00405000 ======

CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> * __thiscall
FUN_00405000(void *this,
            CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            *param_1)

{
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar1;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_18 [4];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040f825;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 0;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1);
  local_8 = 0;
  local_14 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffcc,L"IDS_ERR_STATUS_REMAIN_MS");
  local_8 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc8,L"STRING_TABLE");
  local_8._0_1_ = 2;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc4,L"FIRMUP_RESOURCE");
  local_8 = (uint)local_8._1_3_ << 8;
  pCVar1 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
           FUN_004032c0(this,local_18);
  local_8 = 3;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::operator=
            (param_1,pCVar1);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_18);
  ExceptionList = local_10;
  return param_1;
}



// ====== FUN_004050d0 @ 004050d0 ======

CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> * __thiscall
FUN_004050d0(void *this,
            CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            *param_1)

{
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar1;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_18 [4];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040f825;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 0;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1);
  local_8 = 0;
  local_14 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffcc,L"IDS_ERR_STATUS_INVALID_DATA");
  local_8 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc8,L"STRING_TABLE");
  local_8._0_1_ = 2;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc4,L"FIRMUP_RESOURCE");
  local_8 = (uint)local_8._1_3_ << 8;
  pCVar1 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
           FUN_004032c0(this,local_18);
  local_8 = 3;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::operator=
            (param_1,pCVar1);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_18);
  ExceptionList = local_10;
  return param_1;
}



// ====== FUN_004051a0 @ 004051a0 ======

CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> * __thiscall
FUN_004051a0(void *this,
            CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            *param_1)

{
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar1;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_18 [4];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040f825;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 0;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1);
  local_8 = 0;
  local_14 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffcc,L"IDS_ERR_STATUS_INVALID_MODEL");
  local_8 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc8,L"STRING_TABLE");
  local_8._0_1_ = 2;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc4,L"FIRMUP_RESOURCE");
  local_8 = (uint)local_8._1_3_ << 8;
  pCVar1 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
           FUN_004032c0(this,local_18);
  local_8 = 3;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::operator=
            (param_1,pCVar1);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_18);
  ExceptionList = local_10;
  return param_1;
}



// ====== FUN_00405270 @ 00405270 ======

CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> * __thiscall
FUN_00405270(void *this,
            CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            *param_1)

{
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar1;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_18 [4];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040f825;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 0;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1);
  local_8 = 0;
  local_14 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffcc,L"IDS_ERR_STATUS_INVALID_VERSION");
  local_8 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc8,L"STRING_TABLE");
  local_8._0_1_ = 2;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc4,L"FIRMUP_RESOURCE");
  local_8 = (uint)local_8._1_3_ << 8;
  pCVar1 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
           FUN_004032c0(this,local_18);
  local_8 = 3;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::operator=
            (param_1,pCVar1);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_18);
  ExceptionList = local_10;
  return param_1;
}



// ====== FUN_00405340 @ 00405340 ======

CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> * __thiscall
FUN_00405340(void *this,
            CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            *param_1)

{
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar1;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_18 [4];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040f825;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 0;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1);
  local_8 = 0;
  local_14 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffcc,L"IDS_STATUS_HARD_CONNECT");
  local_8 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc8,L"STRING_TABLE");
  local_8._0_1_ = 2;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc4,L"FIRMUP_RESOURCE");
  local_8 = (uint)local_8._1_3_ << 8;
  pCVar1 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
           FUN_004032c0(this,local_18);
  local_8 = 3;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::operator=
            (param_1,pCVar1);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_18);
  ExceptionList = local_10;
  return param_1;
}



// ====== FUN_00405410 @ 00405410 ======

CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> * __thiscall
FUN_00405410(void *this,
            CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            *param_1)

{
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar1;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_18 [4];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040f825;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 0;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1);
  local_8 = 0;
  local_14 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffcc,L"IDS_STATUS_UPDATE_EXEC");
  local_8 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc8,L"STRING_TABLE");
  local_8._0_1_ = 2;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc4,L"FIRMUP_RESOURCE");
  local_8 = (uint)local_8._1_3_ << 8;
  pCVar1 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
           FUN_004032c0(this,local_18);
  local_8 = 3;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::operator=
            (param_1,pCVar1);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_18);
  ExceptionList = local_10;
  return param_1;
}



// ====== FUN_004054e0 @ 004054e0 ======

CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> * __thiscall
FUN_004054e0(void *this,
            CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            *param_1)

{
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar1;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_18 [4];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040f825;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 0;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1);
  local_8 = 0;
  local_14 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffcc,L"IDS_VERSION_INFO_DLG_TITLE");
  local_8 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc8,L"STRING_TABLE");
  local_8._0_1_ = 2;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc4,L"FIRMUP_RESOURCE");
  local_8 = (uint)local_8._1_3_ << 8;
  pCVar1 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
           FUN_004032c0(this,local_18);
  local_8 = 3;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::operator=
            (param_1,pCVar1);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_18);
  ExceptionList = local_10;
  return param_1;
}



// ====== FUN_004055b0 @ 004055b0 ======

CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> * __thiscall
FUN_004055b0(void *this,
            CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            *param_1)

{
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar1;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_18 [4];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040f825;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 0;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1);
  local_8 = 0;
  local_14 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffcc,L"IDS_VERSION_INFO_SYSMENYU");
  local_8 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc8,L"STRING_TABLE");
  local_8._0_1_ = 2;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc4,L"FIRMUP_RESOURCE");
  local_8 = (uint)local_8._1_3_ << 8;
  pCVar1 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
           FUN_004032c0(this,local_18);
  local_8 = 3;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::operator=
            (param_1,pCVar1);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_18);
  ExceptionList = local_10;
  return param_1;
}



// ====== FUN_00405680 @ 00405680 ======

CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> * __thiscall
FUN_00405680(void *this,
            CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            *param_1)

{
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar1;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_18 [4];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040f825;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 0;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1);
  local_8 = 0;
  local_14 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffcc,L"IDS_ERR_NOT_ADMIN");
  local_8 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc8,L"STRING_TABLE");
  local_8._0_1_ = 2;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &stack0xffffffc4,L"FIRMUP_RESOURCE");
  local_8 = (uint)local_8._1_3_ << 8;
  pCVar1 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
           FUN_004032c0(this,local_18);
  local_8 = 3;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::operator=
            (param_1,pCVar1);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_18);
  ExceptionList = local_10;
  return param_1;
}



// ====== FUN_00405760 @ 00405760 ======

undefined ** FUN_00405760(void)

{
  return &PTR_s_CLogMngDlg_0041213c;
}



// ====== FUN_00405770 @ 00405770 ======

CDialog * __thiscall FUN_00405770(void *this,CWnd *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040f848;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  CDialog::CDialog(this,0x83,param_1);
  local_8 = 0;
  *(undefined ***)this = CLogMngDlg::vftable;
  CStdioFile::CStdioFile((CStdioFile *)((int)this + 0x9c));
  *(CWnd **)((int)this + 0x98) = param_1;
  *(undefined4 *)((int)this + 0x94) = 0x83;
  ExceptionList = local_10;
  return this;
}



// ====== FUN_004057f0 @ 004057f0 ======

bool __fastcall FUN_004057f0(int param_1)

{
  BOOL BVar1;
  int iVar2;
  
  BVar1 = PathFileExistsW(L"Engine.log");
  if (BVar1 == 0) {
    return false;
  }
  iVar2 = (**(code **)(*(int *)(param_1 + 0x9c) + 0x2c))(L"Engine.log",0x5001,0);
  return iVar2 != 0;
}



// ====== FUN_00405830 @ 00405830 ======

void FUN_00405830(void *param_1)

{
  operator_delete(param_1);
  return;
}



// ====== FUN_00405850 @ 00405850 ======

void FUN_00405850(void)

{
  return;
}



// ====== FUN_00405860 @ 00405860 ======

void __fastcall FUN_00405860(int param_1)

{
  EnableWindow(*(HWND *)(param_1 + 0x20),0);
  return;
}



// ====== FUN_00405870 @ 00405870 ======

void __fastcall FUN_00405870(int param_1)

{
  EnableWindow(*(HWND *)(param_1 + 0x20),1);
  return;
}



// ====== FUN_00405880 @ 00405880 ======

void __thiscall FUN_00405880(void *this,ushort param_1,CWnd *param_2)

{
  CDialog::Create(this,(wchar_t *)(uint)param_1,param_2);
  return;
}



// ====== FUN_004058a0 @ 004058a0 ======

CDialog * __thiscall FUN_004058a0(void *this,byte param_1)

{
  uint uVar1;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_0040f886;
  local_10 = ExceptionList;
  uVar1 = DAT_00417200 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined ***)this = CLogMngDlg::vftable;
  local_8 = 1;
  if (*(int *)((int)this + 0xa0) != *(int *)hFileNull_exref) {
    (**(code **)(*(int *)((int)this + 0x9c) + 0x58))(uVar1);
  }
  local_8 = local_8 & 0xffffff00;
  CStdioFile::~CStdioFile((CStdioFile *)((int)this + 0x9c));
  local_8 = 0xffffffff;
  CDialog::~CDialog(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this);
  }
  ExceptionList = local_10;
  return this;
}



// ====== FUN_00405940 @ 00405940 ======

void FUN_00405940(void)

{
  return;
}



// ====== FUN_00405950 @ 00405950 ======

bool __fastcall FUN_00405950(CDialog *param_1)

{
  int iVar1;
  
  iVar1 = CDialog::Create(param_1,(wchar_t *)(*(uint *)(param_1 + 0x94) & 0xffff),
                          *(CWnd **)(param_1 + 0x98));
  return iVar1 != 0;
}



// ====== FUN_00405970 @ 00405970 ======

void __thiscall
FUN_00405970(void *this,
            CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            *param_1)

{
  int iVar1;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar2;
  wchar_t *pwVar3;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_2c [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_28 [4];
  _SYSTEMTIME local_24;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040f8cb;
  local_10 = ExceptionList;
  local_14 = DAT_00417200 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (*(int *)((int)this + 0xa0) != *(int *)hFileNull_exref) {
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_28);
    local_8 = 0;
    GetLocalTime(&local_24);
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::Format
              ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )(uint)local_24.wMonth,(wchar_t *)local_28);
    pCVar2 = FUN_004011a0(local_2c,param_1,L"\r\n");
    local_8._0_1_ = 1;
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    operator+=(local_28,(CSimpleStringT<wchar_t,1> *)pCVar2);
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_2c);
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_2c);
    iVar1 = *(int *)((int)this + 0x9c);
    local_8 = CONCAT31(local_8._1_3_,2);
    pwVar3 = ATL::CSimpleStringT<wchar_t,1>::operator_wchar_t_const_
                       ((CSimpleStringT<wchar_t,1> *)local_28);
    (**(code **)(iVar1 + 0x60))(pwVar3);
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_2c);
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_28);
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}



// ====== FUN_00405a80 @ 00405a80 ======

void __thiscall FUN_00405a80(void *this,int param_1,uint param_2)

{
  int iVar1;
  wchar_t *pwVar2;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *this_00;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *extraout_ECX;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *this_01;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
  *extraout_ECX_00;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
  *extraout_ECX_01;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *this_02;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
  *extraout_ECX_02;
  uint uVar3;
  uint uVar4;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040f902;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)((int)this + 0xa0) != *(int *)hFileNull_exref) {
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_14);
    uVar4 = 0;
    local_8 = 0;
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    operator+=(local_14,"00 01 02 03 04 05 06 07  08 09 0A 0B 0C 0D 0E 0F\r\n");
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    operator+=(local_14,"------------------------------------------------\r\n");
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    AppendFormat(this_00,(wchar_t *)local_14);
    this_02 = extraout_ECX;
    if (param_2 != 0) {
      uVar3 = 1;
      do {
        if (0x40 < uVar3) {
          if (uVar4 < param_2) {
            ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ::AppendFormat(this_02,(wchar_t *)local_14);
            this_02 = extraout_ECX_02;
          }
          break;
        }
        ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
        AppendFormat((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                      *)(uint)*(byte *)(param_1 + -1 + uVar3),(wchar_t *)local_14);
        this_02 = this_01;
        if ((uVar3 & 7) == 0) {
          ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
          AppendFormat(this_01,(wchar_t *)local_14);
          this_02 = extraout_ECX_00;
        }
        if ((uVar3 & 0xf) == 0) {
          ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
          AppendFormat(local_14,(wchar_t *)local_14);
          this_02 = extraout_ECX_01;
        }
        uVar4 = uVar4 + 1;
        uVar3 = uVar3 + 1;
      } while (uVar4 < param_2);
    }
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    AppendFormat(this_02,(wchar_t *)local_14);
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )&param_2);
    iVar1 = *(int *)((int)this + 0x9c);
    local_8 = CONCAT31(local_8._1_3_,1);
    pwVar2 = ATL::CSimpleStringT<wchar_t,1>::operator_wchar_t_const_
                       ((CSimpleStringT<wchar_t,1> *)local_14);
    (**(code **)(iVar1 + 0x60))(pwVar2);
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )&param_2);
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_14);
  }
  ExceptionList = local_10;
  return;
}



// ====== FUN_00405bd0 @ 00405bd0 ======

undefined ** FUN_00405bd0(void)

{
  return &PTR_GetThisMessageMap_00412304;
}



// ====== FUN_00405be0 @ 00405be0 ======

undefined1 * __fastcall FUN_00405be0(undefined1 *param_1)

{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040f959;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (param_1 + 0x40));
  local_8 = 0;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (param_1 + 0x44));
  local_8._0_1_ = 1;
  pvVar1 = operator_new(0x3c);
  local_8._0_1_ = 2;
  if (pvVar1 == (void *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_004018e0((int)pvVar1);
  }
  local_8._0_1_ = 1;
  *(int *)(param_1 + 0x80) = iVar2;
  piVar3 = operator_new(0xf0);
  local_8._0_1_ = 3;
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00408650(piVar3);
  }
  local_8._0_1_ = 1;
  *(int **)(param_1 + 0x84) = piVar3;
  pvVar1 = operator_new(0x20);
  local_8 = CONCAT31(local_8._1_3_,4);
  if (pvVar1 == (void *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_004076a0((int)pvVar1);
  }
  *(int *)(param_1 + 0x88) = iVar2;
  *(undefined4 *)(param_1 + 4) = 0x200;
  *(undefined4 *)(param_1 + 8) = 0x200;
  param_1[0x8d] = 0;
  *(undefined4 *)(param_1 + 0xc) = 0x3c;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  param_1[0x68] = 0x7a;
  param_1[0x74] = 0x7a;
  *(undefined2 *)(param_1 + 0x34) = 0x100;
  *(undefined4 *)(param_1 + 0x24) = 100;
  *(undefined4 *)(param_1 + 0x28) = 100;
  *(undefined4 *)(param_1 + 0x20) = 0;
  param_1[0x8c] = 1;
  *param_1 = 0;
  ExceptionList = local_10;
  return param_1;
}



// ====== FUN_00405d20 @ 00405d20 ======

void __fastcall FUN_00405d20(int param_1)

{
  FUN_00407bb0(*(int *)(param_1 + 0x84));
  return;
}



// ====== FUN_00405d30 @ 00405d30 ======

void __thiscall FUN_00405d30(void *this,undefined2 param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  uVar1 = FUN_00401ab0(*(int *)((int)this + 0x80));
  *(short *)((int)this + 0x4c) = (short)uVar1;
  *(undefined2 *)((int)this + 0x4e) = param_1;
  return;
}



// ====== FUN_00405d70 @ 00405d70 ======

undefined1 __fastcall FUN_00405d70(int param_1)

{
  return *(undefined1 *)(param_1 + 0x8c);
}



// ====== FUN_00405d80 @ 00405d80 ======

void __thiscall
FUN_00405d80(void *this,
            CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            *param_1,CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                     *param_2)

{
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::operator=
            (param_1,(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                      *)((int)this + 0x40));
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::operator=
            (param_2,(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                      *)((int)this + 0x44));
  return;
}



// ====== FUN_00405db0 @ 00405db0 ======

void __fastcall FUN_00405db0(int param_1)

{
  FUN_00401ac0(*(int *)(param_1 + 0x80));
  return;
}



// ====== FUN_00405dc0 @ 00405dc0 ======

void __thiscall FUN_00405dc0(void *this,undefined1 param_1)

{
  *(undefined1 *)this = param_1;
  return;
}



// ====== FUN_00405dd0 @ 00405dd0 ======

undefined1 __fastcall FUN_00405dd0(undefined1 *param_1)

{
  return *param_1;
}



// ====== FUN_00405de0 @ 00405de0 ======

void __fastcall FUN_00405de0(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0040f998;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = *(undefined4 **)(param_1 + 0x80);
  local_8 = 1;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00401ae0(puVar1);
    operator_delete(puVar1);
  }
  piVar2 = *(int **)(param_1 + 0x84);
  if (piVar2 != (int *)0x0) {
    FUN_004086c0(piVar2);
    operator_delete(piVar2);
  }
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (param_1 + 0x44));
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (param_1 + 0x40));
  ExceptionList = local_10;
  return;
}



// ====== FUN_00405e70 @ 00405e70 ======

undefined4 __thiscall FUN_00405e70(void *this,undefined4 *param_1,rsize_t *param_2)

{
  uint uVar1;
  short sVar2;
  AFX_MODULE_STATE *pAVar3;
  int iVar4;
  undefined4 uVar5;
  void *_Dst;
  uint _Size;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_1c [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_18 [4];
  rsize_t local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040f9d2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar1 = *(uint *)((int)this + 0x3c);
  _Dst = (void *)0x0;
  local_14 = 0;
  _Size = *(uint *)((int)this + 0x10);
  if (uVar1 < *(uint *)((int)this + 0x10)) {
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              (local_18,L"windowSize > m_maxFirmDataSize");
    local_8 = 0;
    pAVar3 = AfxGetModuleState();
    FUN_00405970(*(void **)(*(int *)(pAVar3 + 4) + 0xb8),local_18);
    local_8 = 0xffffffff;
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_18);
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              (local_1c,L"windowSize > maxCmdPktSize");
    local_8 = 1;
    pAVar3 = AfxGetModuleState();
    FUN_00405970(*(void **)(*(int *)(pAVar3 + 4) + 0xb8),local_1c);
    local_8 = 0xffffffff;
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_1c);
    _Size = uVar1;
  }
  if (_Size != 0) {
    _Dst = operator_new__(_Size);
    memset(_Dst,0,_Size);
    *(undefined4 *)((int)this + 0x14) = 0;
    iVar4 = FUN_00401aa0(*(int *)((int)this + 0x80));
    if ((iVar4 != 0) &&
       (sVar2 = FUN_004025f0(*(void **)((int)this + 0x80),_Dst,(int *)&local_14,_Size), sVar2 != 0))
    {
      operator_delete__(_Dst);
      ExceptionList = local_10;
      return 2;
    }
  }
  *(rsize_t *)((int)this + 0x14) = local_14;
  uVar5 = FUN_00401a90(*(int *)((int)this + 0x80));
  *param_1 = uVar5;
  uVar5 = FUN_00401aa0(*(int *)((int)this + 0x80));
  param_1[1] = uVar5;
  if (local_14 != 0) {
    memcpy_s(param_1 + 2,local_14,_Dst,local_14);
  }
  local_14 = local_14 + 8;
  *param_2 = local_14;
  operator_delete__(_Dst);
  ExceptionList = local_10;
  return 1;
}



// ====== FUN_00405fe0 @ 00405fe0 ======

char __thiscall
FUN_00405fe0(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 *param_4
            )

{
  DWORD DVar1;
  uint uVar2;
  AFX_MODULE_STATE *pAVar3;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *this_00;
  char cVar4;
  void *pvVar5;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_30 [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_2c [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_28 [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_24 [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_20 [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_1c [4];
  DWORD local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040fa41;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar2 = 5;
  *(undefined4 *)((int)this + 0x18) = 5;
  *(undefined4 *)((int)this + 0x1c) = 10;
  local_18 = 0;
  cVar4 = (char)param_3;
  if (cVar4 == '\0') {
    local_14 = *(uint *)((int)this + 0x24);
    pvVar5 = (void *)((int)this + 0x68);
  }
  else {
    local_14 = *(uint *)((int)this + 0x28);
    pvVar5 = (void *)((int)this + 0x74);
  }
  if (*(char *)this == '\0') {
    uVar2 = (uint)(*(int *)((int)this + 0xc) * 1000) / local_14;
  }
  *(uint *)((int)this + 0x30) = uVar2;
  FUN_00407ce0(*(int *)((int)this + 0x84));
  FUN_00407d10(*(void **)((int)this + 0x84),*(undefined4 *)((int)this + 0xc));
  FUN_00407d70(*(void **)((int)this + 0x84),1);
  FUN_00407d00(*(void **)((int)this + 0x84),cVar4);
  FUN_00407d40(*(void **)((int)this + 0x84),pvVar5,0xc);
  FUN_00407d20(*(void **)((int)this + 0x84),param_1,param_2);
  do {
    Sleep(local_14);
    uVar2 = FUN_004084a0(*(void **)((int)this + 0x84),&local_18);
    DVar1 = local_18;
    *param_4 = 0;
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )&param_3);
    local_8 = 0;
    switch(uVar2 & 0xffff) {
    case 0:
      cVar4 = '\x01';
      break;
    case 1:
      if (DVar1 != 0x1f) goto LAB_00406373;
      if (*(int *)((int)this + 0x1c) == 0) {
        cVar4 = '\x02';
        ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
        CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                  ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                    *)&param_1,L"CMD_IOCTRL_ERROR_GEN_FAILURE_RETRYOVER");
        local_8 = CONCAT31(local_8._1_3_,2);
        pAVar3 = AfxGetModuleState();
        FUN_00405970(*(void **)(*(int *)(pAVar3 + 4) + 0xb8),
                     (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                      *)&param_1);
        ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
        ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                  ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                    *)&param_1);
      }
      else {
        *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) + -1;
        cVar4 = '\b';
        ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
        CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                  ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                    *)&param_2,L"CMD_IOCTRL_ERROR_GEN_FAILURE_RETRY");
        local_8 = CONCAT31(local_8._1_3_,1);
        pAVar3 = AfxGetModuleState();
        FUN_00405970(*(void **)(*(int *)(pAVar3 + 4) + 0xb8),
                     (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                      *)&param_2);
        ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
        ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                  ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                    *)&param_2);
      }
      break;
    case 2:
      if (*(int *)((int)this + 0x30) == 0) {
        ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
        CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                  (local_20,L"CMD_NOT_READY_TIMEOUT");
        local_8 = CONCAT31(local_8._1_3_,4);
        pAVar3 = AfxGetModuleState();
        FUN_00405970(*(void **)(*(int *)(pAVar3 + 4) + 0xb8),local_20);
        ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
        ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                  (local_20);
        goto LAB_00406393;
      }
      *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) + -1;
      cVar4 = '\b';
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                (local_1c,L"CMD_NOT_READY_RETRY");
      local_8 = CONCAT31(local_8._1_3_,3);
      pAVar3 = AfxGetModuleState();
      FUN_00405970(*(void **)(*(int *)(pAVar3 + 4) + 0xb8),local_1c);
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_1c);
      break;
    case 3:
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                (local_24,L"CMD_SYSTEM_ERROR");
      local_8 = CONCAT31(local_8._1_3_,5);
      pAVar3 = AfxGetModuleState();
      FUN_00405970(*(void **)(*(int *)(pAVar3 + 4) + 0xb8),local_24);
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_24);
      goto LAB_00406393;
    case 4:
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                (local_28,L"CMD_ABORT");
      local_8 = CONCAT31(local_8._1_3_,6);
      pAVar3 = AfxGetModuleState();
      FUN_00405970(*(void **)(*(int *)(pAVar3 + 4) + 0xb8),local_28);
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_28);
      goto LAB_00406393;
    case 5:
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                (local_2c,L"CMD_ILLEGAL_REQUEST");
      local_8 = CONCAT31(local_8._1_3_,7);
      pAVar3 = AfxGetModuleState();
      FUN_00405970(*(void **)(*(int *)(pAVar3 + 4) + 0xb8),local_2c);
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_2c);
      goto LAB_00406393;
    case 6:
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      Format(this_00,(wchar_t *)&param_3);
      pAVar3 = AfxGetModuleState();
      FUN_00405970(*(void **)(*(int *)(pAVar3 + 4) + 0xb8),
                   (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                    *)&param_3);
      *param_4 = 0x700;
      cVar4 = '\x03';
      break;
    case 7:
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      Format(this_00,(wchar_t *)&param_3);
      pAVar3 = AfxGetModuleState();
      FUN_00405970(*(void **)(*(int *)(pAVar3 + 4) + 0xb8),
                   (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                    *)&param_3);
      *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + -1;
      cVar4 = (-(*(int *)((int)this + 0x18) != 0) & 6U) + 2;
      break;
    case 8:
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                (local_30,L"CMD_ILLEGAL_REQUESTSENSE");
      local_8 = CONCAT31(local_8._1_3_,8);
      pAVar3 = AfxGetModuleState();
      FUN_00405970(*(void **)(*(int *)(pAVar3 + 4) + 0xb8),local_30);
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_30);
      goto LAB_00406393;
    default:
LAB_00406373:
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      Format(this_00,(wchar_t *)&param_3);
      pAVar3 = AfxGetModuleState();
      FUN_00405970(*(void **)(*(int *)(pAVar3 + 4) + 0xb8),
                   (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                    *)&param_3);
LAB_00406393:
      cVar4 = '\x02';
    }
    local_8 = 0xffffffff;
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )&param_3);
    if (cVar4 != '\b') {
      ExceptionList = local_10;
      return cVar4;
    }
  } while( true );
}



// ====== FUN_004063f0 @ 004063f0 ======

void __thiscall FUN_004063f0(void *this,char *param_1)

{
  void *pvVar1;
  int iVar2;
  void *_Dst;
  
  if ((char *)0x3fffffff < param_1) {
                    /* WARNING: Subroutine does not return */
    std::_Xlength_error("vector<T> too long");
  }
  if ((char *)(*(int *)((int)this + 8) - *(int *)this >> 2) < param_1) {
    _Dst = FUN_004013a0(param_1);
    memmove(_Dst,*(void **)this,(*(int *)((int)this + 4) - (int)*(void **)this >> 2) * 4);
    pvVar1 = *(void **)this;
    iVar2 = *(int *)((int)this + 4);
    if (pvVar1 != (void *)0x0) {
      operator_delete(pvVar1);
    }
    *(void **)this = _Dst;
    *(void **)((int)this + 8) = (void *)((int)_Dst + (int)param_1 * 4);
    *(void **)((int)this + 4) = (void *)((int)_Dst + (iVar2 - (int)pvVar1 >> 2) * 4);
  }
  return;
}



// ====== FUN_00406470 @ 00406470 ======

void __thiscall FUN_00406470(void *this,int param_1)

{
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  
  uVar1 = *(int *)((int)this + 4) - *(int *)this >> 2;
  if (0x3fffffffU - param_1 < uVar1) {
                    /* WARNING: Subroutine does not return */
    std::_Xlength_error("vector<T> too long");
  }
  pcVar2 = (char *)(uVar1 + param_1);
  pcVar3 = (char *)(*(int *)((int)this + 8) - *(int *)this >> 2);
  if (pcVar3 < pcVar2) {
    if ((char *)(0x3fffffff - ((uint)pcVar3 >> 1)) < pcVar3) {
      pcVar3 = (char *)0x0;
    }
    else {
      pcVar3 = pcVar3 + ((uint)pcVar3 >> 1);
    }
    if (pcVar3 < pcVar2) {
      pcVar3 = pcVar2;
    }
    FUN_004063f0(this,pcVar3);
  }
  return;
}



// ====== FUN_004064d0 @ 004064d0 ======

void __thiscall FUN_004064d0(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if ((param_1 < puVar1) && (puVar2 = *(undefined4 **)this, puVar2 <= param_1)) {
    if (puVar1 == *(undefined4 **)((int)this + 8)) {
      FUN_00406470(this,1);
    }
    if (*(undefined4 **)((int)this + 4) != (undefined4 *)0x0) {
      **(undefined4 **)((int)this + 4) =
           *(undefined4 *)(*(int *)this + ((int)param_1 - (int)puVar2 >> 2) * 4);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
      return;
    }
  }
  else {
    if (puVar1 == *(undefined4 **)((int)this + 8)) {
      FUN_00406470(this,1);
    }
    if (*(undefined4 **)((int)this + 4) != (undefined4 *)0x0) {
      **(undefined4 **)((int)this + 4) = *param_1;
    }
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
  return;
}



// ====== FUN_00406540 @ 00406540 ======

short __thiscall FUN_00406540(void *this,uint param_1,void *param_2,void *param_3)

{
  void *pvVar1;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar2;
  AFX_MODULE_STATE *pAVar3;
  uint uVar4;
  undefined2 extraout_var;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *this_00;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *this_01;
  uint uVar5;
  short sVar6;
  uint uVar7;
  uint local_1c;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_18 [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040fa72;
  local_10 = ExceptionList;
  pCVar2 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
           (DAT_00417200 ^ (uint)&stack0xfffffffc);
  ExceptionList = &local_10;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_14);
  pvVar1 = param_2;
  local_8 = 0;
  if (*(short *)((int)param_2 + 8) != 1) {
LAB_0040658c:
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::Format
              (local_14,(wchar_t *)local_14);
    pAVar3 = AfxGetModuleState();
    FUN_00405970(*(void **)(*(int *)(pAVar3 + 4) + 0xb8),local_14);
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_14);
    ExceptionList = local_10;
    return 2;
  }
  this_00 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
            CONCAT22(extraout_var,(short)param_1);
  if (*(short *)((int)param_2 + 6) != (short)param_1) goto LAB_0040658c;
  uVar5 = param_1 & 0xffff;
  if (uVar5 < 0x31) {
    if (uVar5 == 0x30) {
      sVar6 = *(short *)((int)param_2 + 0x28);
      if (sVar6 == 1) {
        sVar6 = 1;
      }
      else {
        this_00 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                   *)(uint)(sVar6 != 2);
        sVar6 = ((sVar6 != 2) - 1 & 5) + 2;
      }
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      Format(this_00,(wchar_t *)local_14);
      pAVar3 = AfxGetModuleState();
      FUN_00405970(*(void **)(*(int *)(pAVar3 + 4) + 0xb8),local_14);
      goto LAB_0040692a;
    }
    if (uVar5 == 1) {
      *(undefined4 *)((int)this + 0x24) = *(undefined4 *)((int)param_2 + 0x2c);
      *(undefined4 *)((int)this + 0x28) = *(undefined4 *)((int)param_2 + 0x30);
      uVar5 = *(uint *)((int)this + 0x38);
      *(uint *)((int)this + 0xc) = *(uint *)((int)param_2 + 0x28) / 1000;
      if (uVar5 < *(uint *)((int)param_2 + 0x20)) {
        *(uint *)((int)this + 4) = uVar5;
      }
      else {
        *(uint *)((int)this + 4) = *(uint *)((int)param_2 + 0x20);
      }
      *(int *)((int)this + 0x3c) = *(int *)((int)this + 4) + -0x28;
      if (uVar5 < *(uint *)((int)param_2 + 0x24)) {
        *(uint *)((int)this + 8) = uVar5;
      }
      else {
        *(uint *)((int)this + 8) = *(uint *)((int)param_2 + 0x24);
      }
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      Format(local_14,(wchar_t *)local_14);
      pAVar3 = AfxGetModuleState();
      pCVar2 = local_14;
    }
    else {
      if (uVar5 == 0x10) {
        pCVar2 = *(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                   **)((int)this + 0x3c);
        if (pCVar2 < *(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                       **)((int)param_2 + 0x20)) {
          *(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> **)
           ((int)this + 0x10) = pCVar2;
        }
        else {
          *(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> **)
           ((int)this + 0x10) =
               *(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                 **)((int)param_2 + 0x20);
        }
        uVar5 = *(uint *)((int)param_2 + 0x24);
        ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
        Format(pCVar2,(wchar_t *)local_14);
        pAVar3 = AfxGetModuleState();
        FUN_00405970(*(void **)(*(int *)(pAVar3 + 4) + 0xb8),local_14);
        param_2 = operator_new__(-(uint)((int)((ulonglong)uVar5 * 2 >> 0x20) != 0) |
                                 (uint)((ulonglong)uVar5 * 2));
        memcpy_s(param_2,uVar5 * 2,(void *)((int)pvVar1 + 0x28),uVar5 * 2);
        sVar6 = 3;
        param_1 = param_1 & 0xffffff;
        if (uVar5 != 0) {
          uVar7 = 0;
          sVar6 = 3;
          do {
            ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ::Format((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                      *)(uint)*(ushort *)((int)param_2 + uVar7 * 2),(wchar_t *)local_14);
            pAVar3 = AfxGetModuleState();
            FUN_00405970(*(void **)(*(int *)(pAVar3 + 4) + 0xb8),local_14);
            uVar4 = (uint)*(ushort *)((int)param_2 + uVar7 * 2);
            if (uVar4 == 1) {
              sVar6 = 1;
            }
            else if (uVar4 == 2) {
              sVar6 = 7;
            }
            else {
              switch(uVar4) {
              default:
switchD_0040674f_caseD_104:
                sVar6 = 2;
              case 0x102:
              case 0x103:
              case 0x120:
              case 0x121:
                local_1c = uVar4;
                FUN_004064d0(param_3,&local_1c);
                break;
              case 0x140:
              case 0x141:
                if (param_1._3_1_ == '\0') {
                  param_1 = CONCAT13(1,(undefined3)param_1);
                  goto switchD_0040674f_caseD_104;
                }
              }
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar5);
        }
        operator_delete__(param_2);
        goto LAB_0040692a;
      }
      if (uVar5 != 0x20) goto LAB_0040686d;
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      Format(this_00,(wchar_t *)((int)this + 0x40));
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      Format((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (uint)*(ushort *)((int)pvVar1 + 0x26),(wchar_t *)((int)this + 0x44));
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      Format((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (uint)*(ushort *)((int)pvVar1 + 0x20),(wchar_t *)local_14);
      pAVar3 = AfxGetModuleState();
    }
    FUN_00405970(*(void **)(*(int *)(pAVar3 + 4) + 0xb8),pCVar2);
    sVar6 = 1;
  }
  else {
    if (uVar5 == 0x40) {
      if (*(uint *)((int)this + 0x3c) < *(uint *)((int)param_2 + 0x20)) {
        *(uint *)((int)this + 0x10) = *(uint *)((int)this + 0x3c);
      }
      else {
        *(uint *)((int)this + 0x10) = *(uint *)((int)param_2 + 0x20);
      }
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      Format(local_14,(wchar_t *)local_14);
      pAVar3 = AfxGetModuleState();
      FUN_00405970(*(void **)(*(int *)(pAVar3 + 4) + 0xb8),local_14);
      uVar5 = (uint)*(ushort *)((int)pvVar1 + 0x28);
      if (uVar5 != 1) {
        if (uVar5 == 2) {
          sVar6 = *(ushort *)((int)pvVar1 + 0x28) + 5;
        }
        else {
          sVar6 = 2;
          param_1 = uVar5;
          FUN_004064d0(param_3,&param_1);
        }
        goto LAB_0040692a;
      }
    }
    else if (uVar5 != 0x100) {
      if (uVar5 != 0x200) {
LAB_0040686d:
        ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
        CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_18)
        ;
        local_8 = CONCAT31(local_8._1_3_,1);
        ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
        Format(this_01,(wchar_t *)local_18);
        pAVar3 = AfxGetModuleState();
        FUN_00405970(*(void **)(*(int *)(pAVar3 + 4) + 0xb8),local_18);
        sVar6 = 2;
        ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
        ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                  (local_18);
        goto LAB_0040692a;
      }
      *(undefined2 *)((int)this + 0x34) = *(undefined2 *)((int)param_2 + 0x20);
    }
    sVar6 = 1;
  }
LAB_0040692a:
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_14);
  ExceptionList = local_10;
  return sVar6;
}



// ====== FUN_004069a0 @ 004069a0 ======

short __thiscall FUN_004069a0(void *this,uint param_1,void *param_2,rsize_t param_3,void *param_4)

{
  char cVar1;
  short sVar2;
  void *pvVar3;
  AFX_MODULE_STATE *pAVar4;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  uint uVar5;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040faa2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 0;
  pvVar3 = operator_new__(*(uint *)((int)this + 4));
  memset(pvVar3,0,*(size_t *)((int)this + 4));
  *(int *)((int)this + 0x20) = *(int *)((int)this + 0x20) + 1;
  if (0x10000 < *(uint *)((int)this + 0x20)) {
    *(undefined4 *)((int)this + 0x20) = 1;
  }
  *(undefined2 *)((int)this + 0x52) = *(undefined2 *)((int)this + 0x20);
  if (param_3 != 0) {
    *(rsize_t *)((int)this + 0x48) = param_3;
    memcpy_s((void *)((int)pvVar3 + 0x20),param_3,param_4,param_3);
  }
  memcpy_s(pvVar3,0x20,(int *)((int)this + 0x48),0x20);
  uVar5 = *(int *)((int)this + 0x48) + 0x20;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &param_3,L"Send Data Dump Start");
  local_8 = 0;
  pAVar4 = AfxGetModuleState();
  FUN_00405970(*(void **)(*(int *)(pAVar4 + 4) + 0xb8),
               (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )&param_3);
  local_8 = 0xffffffff;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &param_3);
  pAVar4 = AfxGetModuleState();
  FUN_00405a80(*(void **)(*(int *)(pAVar4 + 4) + 0xb8),(int)pvVar3,uVar5);
  cVar1 = FUN_00405fe0(this,pvVar3,uVar5,0,(undefined2 *)&local_14);
  operator_delete__(pvVar3);
  if (((CONCAT31(extraout_var,cVar1) & 0xffff) == 1) && ((short)param_1 != 0x100)) {
    pvVar3 = operator_new__(*(uint *)((int)this + 8));
    memset(pvVar3,0,*(size_t *)((int)this + 8));
    cVar1 = FUN_00405fe0(this,pvVar3,*(undefined4 *)((int)this + 8),1,(undefined2 *)&local_14);
    if ((CONCAT31(extraout_var_00,cVar1) & 0xffff) == 1) {
      sVar2 = FUN_00406540(this,param_1,pvVar3,param_2);
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                  *)&param_2,L"Recive Data Dump Start");
      local_8 = 1;
      pAVar4 = AfxGetModuleState();
      FUN_00405970(*(void **)(*(int *)(pAVar4 + 4) + 0xb8),
                   (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                    *)&param_2);
      local_8 = 0xffffffff;
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                  *)&param_2);
      pAVar4 = AfxGetModuleState();
      FUN_00405a80(*(void **)(*(int *)(pAVar4 + 4) + 0xb8),(int)pvVar3,*(uint *)((int)this + 8));
      operator_delete__(pvVar3);
      ExceptionList = local_10;
      return sVar2;
    }
    if ((short)local_14 != 0) {
      param_1 = local_14 & 0xffff;
      FUN_004064d0(param_2,&param_1);
    }
    operator_delete__(pvVar3);
    ExceptionList = local_10;
    return (short)CONCAT31(extraout_var_00,cVar1);
  }
  if ((short)local_14 != 0) {
    param_1 = local_14 & 0xffff;
    FUN_004064d0(param_2,&param_1);
  }
  ExceptionList = local_10;
  return (short)CONCAT31(extraout_var,cVar1);
}



// ====== FUN_00406bf0 @ 00406bf0 ======

short __thiscall FUN_00406bf0(void *this,undefined4 param_1,void *param_2)

{
  void *this_00;
  short sVar1;
  undefined4 uVar2;
  AFX_MODULE_STATE *pAVar3;
  void *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040faf6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  local_14 = this;
  uVar2 = FUN_00401ab0(*(int *)((int)this + 0x80));
  this_00 = param_2;
  *(short *)((int)this + 0x4c) = (short)uVar2;
  *(undefined2 *)((int)this + 0x4e) = 0x200;
  sVar1 = FUN_004069a0(this,0x200,param_2,0,(void *)0x0);
  if (sVar1 != 1) {
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )&param_2,L"Command get state failure");
    local_8 = 0;
    pAVar3 = AfxGetModuleState();
    FUN_00405970(*(void **)(*(int *)(pAVar3 + 4) + 0xb8),
                 (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                  *)&param_2);
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )&param_2);
    ExceptionList = local_10;
    return sVar1;
  }
  if ((*(int *)((int)this + 0x2c) == 4) && (*(char *)((int)this + 0x36) != '\x02')) {
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )&param_2,L"Mode chg error(1)");
    local_8 = 1;
    pAVar3 = AfxGetModuleState();
    FUN_00405970(*(void **)(*(int *)(pAVar3 + 4) + 0xb8),
                 (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                  *)&param_2);
    local_8 = 0xffffffff;
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )&param_2);
    if (*(short *)((int)this + 0x34) != 0x100) {
      param_2 = (void *)0x704;
      FUN_004064d0(this_00,&param_2);
      ExceptionList = local_10;
      return 3;
    }
  }
  else {
    if (*(short *)((int)this + 0x34) == 0x100) {
      if ((*(int *)((int)this + 0x2c) == 1) && (*(char *)((int)this + 0x36) == '\x02')) {
        ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
        CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                  ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                    *)&param_2,L"It shifts to Init Update mode. ");
        local_8 = 2;
        pAVar3 = AfxGetModuleState();
        FUN_00405970(*(void **)(*(int *)(pAVar3 + 4) + 0xb8),
                     (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                      *)&param_2);
        ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
        ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                  ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                    *)&param_2);
        ExceptionList = local_10;
        return 6;
      }
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                  *)&param_2,L"It shifts to Init mode. ");
      local_8 = 3;
      pAVar3 = AfxGetModuleState();
      FUN_00405970(*(void **)(*(int *)(pAVar3 + 4) + 0xb8),
                   (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                    *)&param_2);
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                  *)&param_2);
      ExceptionList = local_10;
      return 4;
    }
    if ((*(short *)((int)this + 0x34) == 0x200) && (*(char *)((int)this + 0x36) == '\x01')) {
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                  *)&param_2,L"It shifts to switch mode. ");
      local_8 = 4;
      pAVar3 = AfxGetModuleState();
      FUN_00405970(*(void **)(*(int *)(pAVar3 + 4) + 0xb8),
                   (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                    *)&param_2);
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                  *)&param_2);
      ExceptionList = local_10;
      return 5;
    }
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )&local_14,L"Mode chg error(2)");
    local_8 = 5;
    pAVar3 = AfxGetModuleState();
    FUN_00405970(*(void **)(*(int *)(pAVar3 + 4) + 0xb8),
                 (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                  *)&local_14);
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )&local_14);
  }
  ExceptionList = local_10;
  return 2;
}



// ====== FUN_00406ea0 @ 00406ea0 ======

void __thiscall FUN_00406ea0(void *this,void *param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  uVar1 = FUN_00401ab0(*(int *)((int)this + 0x80));
  *(short *)((int)this + 0x4c) = (short)uVar1;
  *(undefined2 *)((int)this + 0x4e) = 1;
  FUN_004069a0(this,1,param_1,0,(void *)0x0);
  return;
}



// ====== FUN_00406ef0 @ 00406ef0 ======

short __thiscall FUN_00406ef0(void *this,uint param_1,void *param_2,undefined *param_3)

{
  void *pvVar1;
  undefined1 uVar2;
  char cVar3;
  short sVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  AFX_MODULE_STATE *pAVar9;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *this_00;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *extraout_ECX;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
  *extraout_ECX_00;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar10;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
  *extraout_ECX_01;
  uint uVar11;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_48 [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_44 [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_40 [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_3c [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_38 [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_34 [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_30 [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_2c [4];
  uint local_28;
  uint local_24;
  rsize_t local_20;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *local_1c;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_18 [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040fb83;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_14);
  uVar11 = 0;
  local_8 = 0;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_18);
  uVar5 = param_1 & 0xffff;
  local_8._0_1_ = 1;
  local_20 = 0;
  switch(uVar5) {
  case 0:
    sVar4 = FUN_00401c80(*(undefined4 **)((int)this + 0x80));
    if (sVar4 == 0) {
      cVar3 = *(char *)(*(int *)((int)this + 0x80) + 0x1c);
      sVar4 = 1;
      *(char *)((int)this + 0x8d) = cVar3;
      if ((cVar3 != '\x01') ||
         (cVar3 = FUN_004076d0(*(undefined4 **)((int)this + 0x88)), cVar3 != '\0')) break;
    }
    goto LAB_0040763e;
  case 1:
  case 4:
    *(undefined1 *)((int)this + 0x36) = 0;
    FUN_00407bb0(*(int *)((int)this + 0x84));
    param_3 = (undefined *)((uint)param_3 & 0xffffff);
    if (*(char *)((int)this + 0x8d) == '\x01') {
      uVar6 = FUN_004076c0(*(int *)((int)this + 0x88));
      if (uVar6 != 0) {
LAB_00406fd0:
        uVar2 = FUN_00401a40(*(void **)((int)this + 0x88),&local_28,&local_24,uVar11);
        *(undefined1 *)((int)this + 0x36) = uVar2;
        cVar3 = FUN_004083a0(*(void **)((int)this + 0x84),local_28,local_24,(wchar_t *)local_18);
        if (cVar3 == '\0') goto code_r0x00407002;
        uVar7 = FUN_00407b40(*(void **)((int)this + 0x84),(CSimpleStringT<wchar_t,1> *)local_18,
                             (DWORD *)&local_1c);
        pCVar10 = local_1c;
        if ((char)uVar7 != '\0') {
          param_3 = (undefined *)CONCAT13(1,param_3._0_3_);
          pCVar10 = extraout_ECX;
        }
LAB_004070d0:
        ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
        Format(pCVar10,(wchar_t *)local_14);
        pAVar9 = AfxGetModuleState();
        FUN_00405970(*(void **)(*(int *)(pAVar9 + 4) + 0xb8),local_14);
        if (param_3._3_1_ == '\0') goto LAB_004070fa;
        goto LAB_0040720b;
      }
    }
    else {
      uVar6 = FUN_004076c0(*(int *)((int)this + 0x80));
      if (uVar6 != 0) {
        do {
          uVar2 = FUN_00401a40(*(void **)((int)this + 0x80),&local_28,&local_24,uVar11);
          *(undefined1 *)((int)this + 0x36) = uVar2;
          cVar3 = FUN_004083a0(*(void **)((int)this + 0x84),local_28,local_24,(wchar_t *)local_18);
          if (cVar3 != '\0') {
            uVar7 = FUN_00407b40(*(void **)((int)this + 0x84),(CSimpleStringT<wchar_t,1> *)local_18,
                                 (DWORD *)&local_1c);
            pCVar10 = extraout_ECX_00;
            if ((char)uVar7 != '\0') {
              param_3 = (undefined *)CONCAT13(1,param_3._0_3_);
              pCVar10 = local_14;
            }
            goto LAB_004070d0;
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < uVar6);
      }
    }
LAB_004070fa:
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )&local_20);
    local_8 = CONCAT31(local_8._1_3_,2);
    cVar3 = FUN_00408250(*(void **)((int)this + 0x84),(wchar_t *)&local_20);
    if (cVar3 != '\0') {
      uVar7 = FUN_00407b40(*(void **)((int)this + 0x84),(CSimpleStringT<wchar_t,1> *)&local_20,
                           (DWORD *)&local_1c);
      pCVar10 = local_1c;
      if ((char)uVar7 != '\0') {
        param_3 = (undefined *)CONCAT13(1,param_3._0_3_);
        pCVar10 = extraout_ECX_01;
      }
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      Format(pCVar10,(wchar_t *)local_14);
      pAVar9 = AfxGetModuleState();
      FUN_00405970(*(void **)(*(int *)(pAVar9 + 4) + 0xb8),local_14);
    }
    local_8._0_1_ = 1;
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )&local_20);
    if (param_3._3_1_ == '\0') {
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                (local_2c,L"There is no usb device.");
      local_8._0_1_ = 3;
      pAVar9 = AfxGetModuleState();
      FUN_00405970(*(void **)(*(int *)(pAVar9 + 4) + 0xb8),local_2c);
      local_8._0_1_ = 1;
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_2c);
      if ((short)param_1 == 1) {
        param_1 = 0x702;
        FUN_004064d0(param_2,&param_1);
        sVar4 = 3;
        *(uint *)((int)this + 0x2c) = uVar5;
      }
      else {
        param_1 = 0x703;
        FUN_004064d0(param_2,&param_1);
        sVar4 = 3;
        *(uint *)((int)this + 0x2c) = uVar5;
      }
    }
    else {
LAB_0040720b:
      sVar4 = 1;
      cVar3 = FUN_004080f0(*(void **)((int)this + 0x84),(uint *)((int)this + 0x38),
                           (DWORD *)&local_1c);
      if (cVar3 == '\0') {
        ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
        Format(local_1c,(wchar_t *)local_14);
        pAVar9 = AfxGetModuleState();
        FUN_00405970(*(void **)(*(int *)(pAVar9 + 4) + 0xb8),local_14);
        sVar4 = 3;
      }
      *(uint *)((int)this + 0x2c) = uVar5;
    }
    break;
  case 2:
  case 9:
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              (local_30,L"Command Query Version execution");
    local_8._0_1_ = 4;
    pAVar9 = AfxGetModuleState();
    FUN_00405970(*(void **)(*(int *)(pAVar9 + 4) + 0xb8),local_30);
    local_8._0_1_ = 1;
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_30);
    FUN_00405d30(this,0x20);
    sVar4 = FUN_004069a0(this,0x20,param_2,0,(void *)0x0);
    break;
  case 3:
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              (local_34,L"Command Switch mode execution");
    local_8._0_1_ = 5;
    pAVar9 = AfxGetModuleState();
    FUN_00405970(*(void **)(*(int *)(pAVar9 + 4) + 0xb8),local_34);
    local_8._0_1_ = 1;
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_34);
    FUN_00405d30(this,0x30);
    pvVar1 = param_2;
    do {
      sVar4 = FUN_004069a0(this,0x30,pvVar1,0,(void *)0x0);
    } while (sVar4 == 7);
    if (*(char *)((int)this + 0x8d) == '\0') {
      FUN_00407bb0(*(int *)((int)this + 0x84));
    }
    break;
  case 5:
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              (local_38,L"Command Write firm execution");
    local_8._0_1_ = 6;
    pAVar9 = AfxGetModuleState();
    FUN_00405970(*(void **)(*(int *)(pAVar9 + 4) + 0xb8),local_38);
    local_8._0_1_ = 1;
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_38);
    *(undefined4 *)((int)this + 0x10) = 0;
    FUN_00405d30(this,0x40);
    sVar4 = FUN_00401b60(*(int *)((int)this + 0x80));
    if (sVar4 != 0) {
LAB_00407381:
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_18);
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_14);
      ExceptionList = local_10;
      return 2;
    }
    puVar8 = operator_new__(*(uint *)((int)this + 4));
    *(undefined4 *)((int)this + 0x14) = 0;
    memset(puVar8,0,*(size_t *)((int)this + 4));
    uVar5 = FUN_00405e70(this,puVar8,&local_20);
    sVar4 = (short)uVar5;
    while ((((uVar5 & 0xffff) == 1 &&
            (sVar4 = FUN_004069a0(this,0x40,param_2,local_20,puVar8), sVar4 == 7)) &&
           ((param_3 == (undefined *)0x0 ||
            (cVar3 = (*(code *)param_3)(*(undefined4 *)((int)this + 0x14)), cVar3 == '\0'))))) {
      *(undefined4 *)((int)this + 0x14) = 0;
      memset(puVar8,0,*(size_t *)((int)this + 4));
      uVar5 = FUN_00405e70(this,puVar8,&local_20);
      sVar4 = (short)uVar5;
    }
    operator_delete__(puVar8);
    if (sVar4 == 1) {
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                (local_3c,L"Command Complete execution");
      local_8._0_1_ = 7;
      pAVar9 = AfxGetModuleState();
      FUN_00405970(*(void **)(*(int *)(pAVar9 + 4) + 0xb8),local_3c);
      local_8._0_1_ = 1;
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_3c);
      FUN_00405d30(this,0x100);
      FUN_004069a0(this,0x100,param_2,0,(void *)0x0);
    }
    break;
  default:
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::Format
              (this_00,(wchar_t *)local_14);
    pAVar9 = AfxGetModuleState();
    FUN_00405970(*(void **)(*(int *)(pAVar9 + 4) + 0xb8),local_14);
LAB_0040763e:
    sVar4 = 2;
    break;
  case 7:
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              (local_44,L"Command Get state execution");
    local_8._0_1_ = 9;
    pAVar9 = AfxGetModuleState();
    FUN_00405970(*(void **)(*(int *)(pAVar9 + 4) + 0xb8),local_44);
    local_8._0_1_ = 1;
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_44);
    sVar4 = FUN_00406bf0(this,7,param_2);
    break;
  case 8:
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              (local_48,L"Command Init execution");
    local_8._0_1_ = 10;
    pAVar9 = AfxGetModuleState();
    FUN_00405970(*(void **)(*(int *)(pAVar9 + 4) + 0xb8),local_48);
    local_8._0_1_ = 1;
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_48);
    sVar4 = FUN_00406ea0(this,param_2);
    break;
  case 10:
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              (local_40,L"Command Check guard execution");
    local_8._0_1_ = 8;
    pAVar9 = AfxGetModuleState();
    FUN_00405970(*(void **)(*(int *)(pAVar9 + 4) + 0xb8),local_40);
    local_8._0_1_ = 1;
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_40);
    *(undefined4 *)((int)this + 0x10) = 0;
    FUN_00405d30(this,0x10);
    sVar4 = FUN_00401b60(*(int *)((int)this + 0x80));
    if (sVar4 != 0) goto LAB_00407381;
    puVar8 = operator_new__(*(uint *)((int)this + 4));
    memset(puVar8,0,*(size_t *)((int)this + 4));
    uVar5 = FUN_00405e70(this,puVar8,&local_20);
    sVar4 = (short)uVar5;
    while (((uVar5 & 0xffff) == 1 &&
           (sVar4 = FUN_004069a0(this,0x10,param_2,local_20,puVar8), sVar4 == 7))) {
      memset(puVar8,0,*(size_t *)((int)this + 4));
      uVar5 = FUN_00405e70(this,puVar8,&local_20);
      sVar4 = (short)uVar5;
    }
    operator_delete__(puVar8);
  }
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_18);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_14);
  ExceptionList = local_10;
  return sVar4;
code_r0x00407002:
  uVar11 = uVar11 + 1;
  if (uVar6 <= uVar11) goto LAB_004070fa;
  goto LAB_00406fd0;
}



// ====== FUN_004076a0 @ 004076a0 ======

int __fastcall FUN_004076a0(int param_1)

{
  CFile::CFile((CFile *)(param_1 + 8));
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (param_1 + 0x1c));
  return param_1;
}



// ====== FUN_004076c0 @ 004076c0 ======

undefined4 __fastcall FUN_004076c0(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



// ====== FUN_004076d0 @ 004076d0 ======

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Type propagation algorithm not settling */

void __fastcall FUN_004076d0(undefined4 *param_1)

{
  undefined1 uVar1;
  int iVar2;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar3;
  AFX_MODULE_STATE *pAVar4;
  wchar_t *pwVar5;
  undefined4 *puVar6;
  void *pvVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  CFileFind local_2038 [28];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_201c [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_2018 [4];
  undefined1 local_2014 [4];
  int local_2010;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040fbcf;
  local_10 = ExceptionList;
  local_14 = DAT_00417200 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *param_1 = 0;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_201c);
  local_8 = 0;
  CFileFind::CFileFind(local_2038);
  local_8._0_1_ = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::operator=
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (param_1 + 7),L"");
  iVar2 = CFileFind::FindFile(local_2038,L"SuppData*.dat",0);
  if (iVar2 != 0) {
    iVar2 = CFileFind::FindNextFileW(local_2038);
    if (iVar2 == 0) {
      pCVar3 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )CFileFind::GetFilePath(local_2038);
      local_8._0_1_ = 2;
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      operator=((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                 *)(param_1 + 7),pCVar3);
      local_8._0_1_ = 1;
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                (local_2018);
    }
  }
  iVar2 = ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
          Compare((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                   *)(param_1 + 7),L"");
  if (iVar2 == 0) {
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              (local_2018,L"There is no FirwareData.");
    local_8._0_1_ = 3;
    pAVar4 = AfxGetModuleState();
    FUN_00405970(*(void **)(*(int *)(pAVar4 + 4) + 0xb8),local_2018);
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_2018);
  }
  else {
    iVar2 = param_1[2];
    uVar10 = 0;
    uVar9 = 0;
    pwVar5 = ATL::CSimpleStringT<wchar_t,1>::operator_wchar_t_const_
                       ((CSimpleStringT<wchar_t,1> *)(param_1 + 7));
    (**(code **)(iVar2 + 0x2c))(pwVar5,uVar9,uVar10);
    (**(code **)(param_1[2] + 0x40))(local_2014,8);
    if (local_2010 == 0x44494455) {
      puVar6 = (undefined4 *)local_2014;
      puVar8 = (undefined4 *)((int)local_2014 + 3);
      do {
        uVar1 = *(undefined1 *)puVar6;
        *(undefined1 *)puVar6 = *(undefined1 *)puVar8;
        *(undefined1 *)puVar8 = uVar1;
        puVar6 = (undefined4 *)((int)puVar6 + 1);
        puVar8 = (undefined4 *)((int)puVar8 + -1);
      } while (puVar6 < puVar8);
      puVar6 = param_1 + 1;
      (**(code **)(param_1[2] + 0x40))(puVar6,4);
      puVar8 = (undefined4 *)((int)param_1 + 7);
      if (puVar6 < puVar8) {
        do {
          uVar1 = *(undefined1 *)puVar6;
          *(undefined1 *)puVar6 = *(undefined1 *)puVar8;
          *(undefined1 *)puVar8 = uVar1;
          puVar6 = (undefined4 *)((int)puVar6 + 1);
          puVar8 = (undefined4 *)((int)puVar8 - 1);
        } while (puVar6 < puVar8);
      }
      pvVar7 = operator_new__((int)local_2014 - 4U);
      *param_1 = pvVar7;
      (**(code **)(param_1[2] + 0x40))(pvVar7,(int)local_2014 - 4U);
      (**(code **)(param_1[2] + 0x40))(local_2014,8);
      local_8 = (uint)local_8._1_3_ << 8;
      CFileFind::~CFileFind(local_2038);
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                (local_201c);
      goto LAB_004078e2;
    }
    (**(code **)(param_1[2] + 0x58))();
  }
  local_8 = (uint)local_8._1_3_ << 8;
  CFileFind::~CFileFind(local_2038);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_201c);
LAB_004078e2:
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}



// ====== FUN_00407900 @ 00407900 ======

CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> * __fastcall
FUN_00407900(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
             *param_1)

{
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1 + 4);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1 + 8);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1 + 0xc);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1 + 0x10)
  ;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1 + 0x14)
  ;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1 + 0x18)
  ;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1 + 0x1c)
  ;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1 + 0x20)
  ;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1 + 0x24)
  ;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1 + 0x28)
  ;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1 + 0x2c)
  ;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1 + 0x30)
  ;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1 + 0x34)
  ;
  return param_1;
}



// ====== FUN_00407990 @ 00407990 ======

void __fastcall
FUN_00407990(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
             *param_1)

{
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            (param_1 + 0x34);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            (param_1 + 0x30);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            (param_1 + 0x2c);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            (param_1 + 0x28);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            (param_1 + 0x24);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            (param_1 + 0x20);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            (param_1 + 0x1c);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            (param_1 + 0x18);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            (param_1 + 0x14);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            (param_1 + 0x10);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1 + 0xc)
  ;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1 + 8);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1 + 4);
                    /* WARNING: Could not recover jumptable at 0x00407a0b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1);
  return;
}



// ====== FUN_00407a20 @ 00407a20 ======

void FUN_00407a20(ushort *param_1,
                 CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                 *param_2)

{
  BOOL BVar1;
  void *pvVar2;
  wchar_t *pwVar3;
  FARPROC pFVar4;
  int iVar5;
  undefined1 local_130 [4];
  undefined1 local_12c [4];
  undefined1 local_128 [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *local_124;
  HMODULE local_120;
  _OSVERSIONINFOW local_11c;
  uint local_8;
  
  local_8 = DAT_00417200 ^ (uint)&stack0xfffffffc;
  local_124 = param_2;
  local_11c.dwOSVersionInfoSize = 0x114;
  BVar1 = GetVersionExW(&local_11c);
  if (BVar1 != 0) {
    pvVar2 = operator_new__(0x200);
    pwVar3 = operator_new__(0x200);
    local_120 = LoadLibraryW(L"XpStorageDevice_WinXp2k.dll");
    if (local_120 == (HMODULE)0x0) {
      GetLastError();
    }
    else {
      pFVar4 = GetProcAddress(local_120,"XpStgDevGetVenIdAndProdId");
      if ((pFVar4 == (FARPROC)0x0) ||
         (iVar5 = (*pFVar4)((uint)*param_1,local_12c,local_130,local_128,pvVar2,pwVar3), iVar5 != 0)
         ) {
        FreeLibrary(local_120);
      }
      else {
        ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
        operator=(local_124,pwVar3);
        FreeLibrary(local_120);
      }
    }
    operator_delete__(pvVar2);
    operator_delete__(pwVar3);
    __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
    return;
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



// ====== FUN_00407b40 @ 00407b40 ======

uint __thiscall FUN_00407b40(void *this,CSimpleStringT<wchar_t,1> *param_1,DWORD *param_2)

{
  wchar_t *lpFileName;
  uint extraout_EAX;
  uint uVar1;
  BOOL BVar2;
  DWORD dwDesiredAccess;
  DWORD dwShareMode;
  LPSECURITY_ATTRIBUTES lpSecurityAttributes;
  DWORD dwCreationDisposition;
  DWORD dwFlagsAndAttributes;
  HANDLE pvVar3;
  
  pvVar3 = (HANDLE)0x0;
  dwFlagsAndAttributes = 0;
  dwCreationDisposition = 3;
  lpSecurityAttributes = (LPSECURITY_ATTRIBUTES)0x0;
  dwShareMode = 3;
  dwDesiredAccess = 0xc0000000;
  lpFileName = ATL::CSimpleStringT<wchar_t,1>::GetBuffer(param_1);
  pvVar3 = CreateFileW(lpFileName,dwDesiredAccess,dwShareMode,lpSecurityAttributes,
                       dwCreationDisposition,dwFlagsAndAttributes,pvVar3);
  *(HANDLE *)((int)this + 0x48) = pvVar3;
  ATL::CSimpleStringT<wchar_t,1>::ReleaseBuffer(param_1,-1);
  if (*(HANDLE *)((int)this + 0x48) == (HANDLE)0xffffffff) {
    uVar1 = extraout_EAX;
    if (param_2 != (DWORD *)0x0) {
      uVar1 = GetLastError();
      *param_2 = uVar1;
    }
    return uVar1 & 0xffffff00;
  }
  BVar2 = FlushFileBuffers(*(HANDLE *)((int)this + 0x48));
  return CONCAT31((int3)((uint)BVar2 >> 8),1);
}



// ====== FUN_00407bb0 @ 00407bb0 ======

BOOL __fastcall FUN_00407bb0(int param_1)

{
  BOOL BVar1;
  
  BVar1 = 0;
  if (*(HANDLE *)(param_1 + 0x48) != (HANDLE)0x0) {
    BVar1 = CloseHandle(*(HANDLE *)(param_1 + 0x48));
    if (BVar1 != 0) {
      *(undefined4 *)(param_1 + 0x48) = 0;
    }
  }
  return BVar1;
}



// ====== FUN_00407bd0 @ 00407bd0 ======

void FUN_00407bd0(undefined4 param_1)

{
  BOOL BVar1;
  void *pvVar2;
  void *pvVar3;
  HMODULE hModule;
  FARPROC pFVar4;
  undefined1 auStack_12c [4];
  int iStack_128;
  undefined4 uStack_124;
  void *pvStack_120;
  _OSVERSIONINFOW local_11c;
  uint local_8;
  
  local_8 = DAT_00417200 ^ (uint)&stack0xfffffffc;
  local_11c.dwOSVersionInfoSize = 0x114;
  BVar1 = GetVersionExW(&local_11c);
  if (BVar1 != 0) {
    pvVar2 = operator_new__(0x200);
    pvVar3 = operator_new__(0x200);
    pvStack_120 = pvVar3;
    hModule = LoadLibraryW(L"XpStorageDevice_WinXp2k.dll");
    if (hModule == (HMODULE)0x0) {
      GetLastError();
    }
    else {
      pFVar4 = GetProcAddress(hModule,"XpStgDevGetVenIdAndProdId");
      if (pFVar4 != (FARPROC)0x0) {
        (*pFVar4)(param_1,auStack_12c,&iStack_128,&uStack_124,pvVar2,pvVar3);
      }
      FreeLibrary(hModule);
    }
    operator_delete__(pvVar2);
    operator_delete__(pvStack_120);
    __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
    return;
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



// ====== FUN_00407c13 @ 00407c13 ======

void FUN_00407c13(void)

{
  void *pvVar1;
  void *pvVar2;
  HMODULE hModule;
  FARPROC pFVar3;
  uint unaff_EBP;
  
  pvVar1 = operator_new__(0x200);
  pvVar2 = operator_new__(0x200);
  *(void **)(unaff_EBP - 0x11c) = pvVar2;
  hModule = LoadLibraryW(L"XpStorageDevice_WinXp2k.dll");
  if (hModule == (HMODULE)0x0) {
    GetLastError();
  }
  else {
    pFVar3 = GetProcAddress(hModule,"XpStgDevGetVenIdAndProdId");
    if (pFVar3 != (FARPROC)0x0) {
      (*pFVar3)(*(undefined4 *)(unaff_EBP + 8),unaff_EBP - 0x128,unaff_EBP - 0x124,unaff_EBP - 0x120
                ,pvVar1,pvVar2);
    }
    FreeLibrary(hModule);
  }
  operator_delete__(pvVar1);
  operator_delete__(*(void **)(unaff_EBP - 0x11c));
  __security_check_cookie(*(uint *)(unaff_EBP - 4) ^ unaff_EBP);
  return;
}



// ====== FUN_00407ce0 @ 00407ce0 ======

void __fastcall FUN_00407ce0(int param_1)

{
  memset((void *)(param_1 + 0x4c),0,0x50);
  return;
}



// ====== FUN_00407d00 @ 00407d00 ======

void __thiscall FUN_00407d00(void *this,undefined1 param_1)

{
  *(undefined1 *)((int)this + 0x54) = param_1;
  return;
}



// ====== FUN_00407d10 @ 00407d10 ======

void __thiscall FUN_00407d10(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0x5c) = param_1;
  return;
}



// ====== FUN_00407d20 @ 00407d20 ======

void __thiscall FUN_00407d20(void *this,undefined4 param_1,undefined4 param_2)

{
  *(undefined4 *)((int)this + 0x58) = param_2;
  *(undefined4 *)((int)this + 0x60) = param_1;
  return;
}



// ====== FUN_00407d40 @ 00407d40 ======

void __thiscall FUN_00407d40(void *this,void *param_1,byte param_2)

{
  *(byte *)((int)this + 0x52) = param_2;
  memcpy_s((void *)((int)this + 0x68),(uint)param_2,param_1,(uint)param_2);
  return;
}



// ====== FUN_00407d70 @ 00407d70 ======

void __thiscall FUN_00407d70(void *this,undefined1 param_1)

{
  *(undefined1 *)((int)this + 0x50) = param_1;
  return;
}



// ====== FUN_00407d80 @ 00407d80 ======

void __fastcall FUN_00407d80(int param_1)

{
  wchar_t *pwVar1;
  AFX_MODULE_STATE *pAVar2;
  wchar_t wVar3;
  undefined4 local_220;
  WCHAR local_21c;
  undefined1 local_21a [518];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040fc0c;
  local_10 = ExceptionList;
  local_14 = DAT_00417200 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_21c = L'\0';
  memset(local_21a,0,0x206);
  GetLogicalDriveStringsW(0x104,&local_21c);
  pwVar1 = &local_21c;
  wVar3 = local_21c;
  do {
    if (wVar3 == *(wchar_t *)(param_1 + 0xec)) goto LAB_00407e6b;
    pwVar1 = wcschr(pwVar1,L'\0');
    wVar3 = pwVar1[1];
    pwVar1 = pwVar1 + 1;
  } while (wVar3 != L'\0');
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &local_220);
  local_8 = 0;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::Format
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &local_220,(wchar_t *)&local_220);
  pAVar2 = AfxGetModuleState();
  FUN_00405970(*(void **)(*(int *)(pAVar2 + 4) + 0xb8),
               (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )&local_220);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &local_220);
LAB_00407e6b:
  ExceptionList = local_10;
  local_220 = 0x407e82;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}



// ====== FUN_00407e90 @ 00407e90 ======

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00407e90(wint_t param_1)

{
  DWORD DVar1;
  AFX_MODULE_STATE *pAVar2;
  HANDLE hDevice;
  int iVar3;
  BOOL BVar4;
  DWORD local_244;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_240 [7];
  undefined1 local_239;
  undefined1 local_238;
  undefined1 local_237;
  int local_210;
  undefined1 *local_20c;
  undefined4 local_208;
  undefined4 local_204;
  undefined4 local_200;
  wint_t local_1fc;
  undefined2 uStack_1fa;
  uint local_1f8;
  undefined1 local_1f4 [8];
  undefined4 local_1ec;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040fc4c;
  local_10 = ExceptionList;
  local_14 = DAT_00417200 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_239 = 0;
  DVar1 = GetVersion();
  if ((int)DVar1 < 0) {
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              (local_240,L"IsFDD Win9X");
    local_8 = 0;
    pAVar2 = AfxGetModuleState();
    FUN_00405970(*(void **)(*(int *)(pAVar2 + 4) + 0xb8),local_240);
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_240);
    hDevice = CreateFileA("\\\\.\\VWIN32",0,0,(LPSECURITY_ATTRIBUTES)0x0,0,0x4000000,(HANDLE)0x0);
    if (hDevice == (HANDLE)0xffffffff) goto LAB_00408096;
    local_238 = 0;
    iVar3 = iswlower(param_1);
    if (iVar3 != 0) {
      param_1 = towupper(param_1);
    }
    local_210 = param_1 - 0x40;
    local_20c = &local_238;
    local_208 = 0x860;
    local_204 = 0x440d;
    local_1f8 = 1;
    BVar4 = DeviceIoControl(hDevice,1,&local_210,0x1c,&local_210,0x1c,(LPDWORD)local_240,
                            (LPOVERLAPPED)0x0);
    if ((BVar4 == 0) || ((local_1f8 & 1) != 0)) {
switchD_00407fd0_caseD_5:
      goto switchD_00407fd0_caseD_0;
    }
    switch(local_237) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 7:
    case 9:
switchD_00407fd0_caseD_0:
      break;
    default:
      goto switchD_00407fd0_caseD_5;
    }
  }
  else {
    local_204 = DAT_00412e14;
    local_200 = _DAT_00412e18;
    local_1f8 = CONCAT22(local_1f8._2_2_,DAT_00412e20);
    _local_1fc = CONCAT22((short)((uint)DAT_00412e1c >> 0x10),param_1);
    hDevice = CreateFileW((LPCWSTR)&local_204,0,2,(LPSECURITY_ATTRIBUTES)0x0,3,0,(HANDLE)0x0);
    if (hDevice == (HANDLE)0xffffffff) goto LAB_00408096;
    BVar4 = DeviceIoControl(hDevice,0x2d0c00,(LPVOID)0x0,0,local_1f4,0x1e0,&local_244,
                            (LPOVERLAPPED)0x0);
    if (BVar4 != 0) {
      switch(local_1ec) {
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 10:
      case 0xd:
      case 0xe:
      case 0xf:
      case 0x10:
      case 0x11:
      case 0x12:
      case 0x13:
      case 0x16:
        local_239 = 1;
      }
    }
  }
  CloseHandle(hDevice);
LAB_00408096:
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}



// ====== FUN_004080f0 @ 004080f0 ======

void __thiscall FUN_004080f0(void *this,uint *param_1,DWORD *param_2)

{
  void *_Dst;
  BOOL BVar1;
  DWORD DVar2;
  AFX_MODULE_STATE *pAVar3;
  DWORD local_2c;
  DWORD *local_28;
  undefined1 local_21;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040fc89;
  local_10 = ExceptionList;
  local_14 = DAT_00417200 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_28 = param_2;
  local_21 = 0;
  if (*(int *)((int)this + 0x48) != -1) {
    local_18 = 0;
    local_20 = 1;
    local_1c = 0;
    _Dst = malloc(0x420);
    memset(_Dst,0,0x420);
    local_2c = 0;
    BVar1 = DeviceIoControl(*(HANDLE *)((int)this + 0x48),0x2d1400,&local_20,0xc,_Dst,0x420,
                            &local_2c,(LPOVERLAPPED)0x0);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
      if (local_28 != (DWORD *)0x0) {
        *local_28 = DVar2;
      }
    }
    else {
      if (*(uint *)((int)_Dst + 0xc) < 2) {
        *param_1 = 1;
      }
      else {
        *param_1 = *(uint *)((int)_Dst + 0xc) - 1;
      }
      *param_1 = *param_1 << 0xc;
      if (*(uint *)((int)_Dst + 8) < *param_1) {
        *param_1 = *(uint *)((int)_Dst + 8);
      }
      if (*param_1 < 0x1000) {
        *param_1 = 0x1000;
      }
      local_21 = 1;
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                  *)&local_28);
      local_8 = 0;
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      Format(*(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> **
              )((int)_Dst + 0xc),(wchar_t *)&local_28);
      pAVar3 = AfxGetModuleState();
      FUN_00405970(*(void **)(*(int *)(pAVar3 + 4) + 0xb8),
                   (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                    *)&local_28);
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                  *)&local_28);
    }
    free(_Dst);
  }
  ExceptionList = local_10;
  local_2c = 0x408243;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}



// ====== FUN_00408250 @ 00408250 ======

void __thiscall FUN_00408250(void *this,wchar_t *param_1)

{
  char cVar1;
  UINT UVar2;
  int iVar3;
  wchar_t *pwVar4;
  WCHAR *lpRootPathName;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_220 [4];
  WCHAR local_21c;
  undefined1 local_21a [518];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040fcbc;
  local_10 = ExceptionList;
  local_14 = DAT_00417200 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_21c = L'\0';
  memset(local_21a,0,0x206);
  GetLogicalDriveStringsW(0x104,&local_21c);
  lpRootPathName = &local_21c;
  do {
    UVar2 = GetDriveTypeW(lpRootPathName);
    if (((UVar2 == 2) || (UVar2 = GetDriveTypeW(lpRootPathName), UVar2 == 5)) &&
       (cVar1 = FUN_00407e90(*lpRootPathName), cVar1 == '\0')) {
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_220);
      local_8 = 0;
      iVar3 = FUN_00407a20((ushort *)lpRootPathName,local_220);
      if ((iVar3 == 0) &&
         (iVar3 = FUN_00401320(this,(CSimpleStringT<wchar_t,1> *)local_220), iVar3 != 0)) {
        ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
        Format((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )(uint)(ushort)*lpRootPathName,param_1);
        *(WCHAR *)((int)this + 0xec) = *lpRootPathName;
        ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
        ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                  (local_220);
        goto LAB_0040834c;
      }
      local_8 = 0xffffffff;
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_220)
      ;
    }
    pwVar4 = wcschr(lpRootPathName,L'\0');
    lpRootPathName = pwVar4 + 1;
    if (*lpRootPathName == L'\0') {
LAB_0040834c:
      ExceptionList = local_10;
      __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
      return;
    }
  } while( true );
}



// ====== FUN_004083a0 @ 004083a0 ======

void __thiscall FUN_004083a0(void *this,undefined4 param_1,undefined4 param_2,wchar_t *param_3)

{
  char cVar1;
  UINT UVar2;
  int iVar3;
  wchar_t *pwVar4;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *this_00;
  WCHAR *lpRootPathName;
  WCHAR local_210;
  undefined1 local_20e [518];
  uint local_8;
  
  local_8 = DAT_00417200 ^ (uint)&stack0xfffffffc;
  local_210 = L'\0';
  memset(local_20e,0,0x206);
  GetLogicalDriveStringsW(0x104,&local_210);
  lpRootPathName = &local_210;
  do {
    UVar2 = GetDriveTypeW(lpRootPathName);
    if (UVar2 == 2) {
LAB_00408410:
      cVar1 = FUN_00407e90(*lpRootPathName);
      if (cVar1 == '\0') {
        iVar3 = FUN_00407bd0((uint)(ushort)*lpRootPathName);
        if (iVar3 == 0) {
          ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
          Format(this_00,param_3);
          *(WCHAR *)((int)this + 0xec) = *lpRootPathName;
          __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
          return;
        }
      }
    }
    else {
      UVar2 = GetDriveTypeW(lpRootPathName);
      if (UVar2 == 5) goto LAB_00408410;
    }
    pwVar4 = wcschr(lpRootPathName,L'\0');
    lpRootPathName = pwVar4 + 1;
    if (*lpRootPathName == L'\0') {
      __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
      return;
    }
  } while( true );
}



// ====== FUN_004084a0 @ 004084a0 ======

undefined4 __thiscall FUN_004084a0(void *this,DWORD *param_1)

{
  char cVar1;
  byte bVar2;
  BOOL BVar3;
  DWORD DVar4;
  undefined4 uVar5;
  bool bVar6;
  void *local_8;
  
  local_8 = this;
  cVar1 = FUN_00407d80((int)this);
  if (cVar1 != '\0') {
    local_8 = (void *)0x0;
    *(undefined2 *)((int)this + 0x4c) = 0x2c;
    *(undefined1 *)((int)this + 0x53) = 0x20;
    *(undefined4 *)((int)this + 100) = 0x30;
    memset((void *)((int)this + 0x9c),0,0x50);
    BVar3 = DeviceIoControl(*(HANDLE *)((int)this + 0x48),0x4d014,(undefined2 *)((int)this + 0x4c),
                            0x50,(void *)((int)this + 0x9c),0x50,(LPDWORD)&local_8,(LPOVERLAPPED)0x0
                           );
    if (BVar3 != 0) {
      if (*(char *)((int)this + 0x9e) == '\0') {
        return 0;
      }
      bVar2 = *(byte *)((int)this + 0xce) & 0xf;
      if (bVar2 == 9) {
        if ((*(char *)((int)this + 0xd8) == -0x7f) && (*(char *)((int)this + 0xd9) == -0x7f)) {
          return 2;
        }
        if ((*(char *)((int)this + 0xd8) == -0x7f) && (*(char *)((int)this + 0xd9) == -0x7e)) {
          return 3;
        }
        if ((*(char *)((int)this + 0xd8) == -0x7f) && (*(char *)((int)this + 0xd9) == -0x7d)) {
          return 4;
        }
      }
      if (((bVar2 != 5) || (*(char *)((int)this + 0xd8) != ' ')) ||
         (uVar5 = 5, *(char *)((int)this + 0xd9) != '\0')) {
        uVar5 = 8;
      }
      return uVar5;
    }
    DVar4 = GetLastError();
    if (param_1 != (DWORD *)0x0) {
      *param_1 = DVar4;
    }
    if (DVar4 < 0x7a) {
      if (DVar4 == 0x79) {
        return 7;
      }
      if (DVar4 == 2) {
        return 6;
      }
      bVar6 = DVar4 == 0x37;
    }
    else {
      bVar6 = DVar4 == 0x48f;
    }
    if (!bVar6) {
      return 1;
    }
  }
  return 6;
}



// ====== FUN_00408600 @ 00408600 ======

void __fastcall FUN_00408600(int *param_1)

{
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar1;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *this;
  
  FUN_00407990((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )(param_1 + 4));
  this = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
         *param_1;
  if (this != (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
              0x0) {
    pCVar1 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             param_1[1];
    for (; this != pCVar1; this = this + 4) {
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(this);
    }
    operator_delete((void *)*param_1);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



// ====== FUN_00408650 @ 00408650 ======

int * __fastcall FUN_00408650(int *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040fcf8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_00407900((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )(param_1 + 4));
  local_8 = 0;
  param_1[0x12] = 0;
  FUN_00401250((int)param_1);
  FUN_004016a0(param_1);
  ExceptionList = local_10;
  return param_1;
}



// ====== FUN_004086c0 @ 004086c0 ======

void __fastcall FUN_004086c0(int *param_1)

{
  BOOL BVar1;
  
  if ((HANDLE)param_1[0x12] != (HANDLE)0x0) {
    BVar1 = CloseHandle((HANDLE)param_1[0x12]);
    if (BVar1 != 0) {
      param_1[0x12] = 0;
    }
  }
  FUN_00408600(param_1);
  return;
}



// ====== FUN_004086f0 @ 004086f0 ======

void __fastcall FUN_004086f0(CWinApp *param_1)

{
  CoUninitialize();
  CWinApp::ExitInstance(param_1);
  return;
}



// ====== FUN_00408710 @ 00408710 ======

uint __fastcall FUN_00408710(int param_1)

{
  return *(uint *)(param_1 + 0xac) & 1;
}



// ====== FUN_00408720 @ 00408720 ======

uint __fastcall FUN_00408720(int param_1)

{
  return *(uint *)(param_1 + 0xac) & 2;
}



// ====== FUN_00408730 @ 00408730 ======

uint __fastcall FUN_00408730(int param_1)

{
  return *(uint *)(param_1 + 0xac) & 4;
}



// ====== FUN_00408740 @ 00408740 ======

uint __fastcall FUN_00408740(int param_1)

{
  return *(uint *)(param_1 + 0xac) & 8;
}



// ====== FUN_00408750 @ 00408750 ======

uint __fastcall FUN_00408750(int param_1)

{
  return *(uint *)(param_1 + 0xac) & 0x10;
}



// ====== FUN_00408760 @ 00408760 ======

uint __fastcall FUN_00408760(int param_1)

{
  return *(uint *)(param_1 + 0xac) & 0x20;
}



// ====== FUN_00408770 @ 00408770 ======

undefined4 FUN_00408770(void)

{
  return 0;
}



// ====== FUN_00408780 @ 00408780 ======

undefined4 FUN_00408780(void)

{
  return 5000;
}



// ====== FUN_00408790 @ 00408790 ======

undefined ** FUN_00408790(void)

{
  return &PTR_LAB_00412ebc;
}



// ====== FUN_004087a0 @ 004087a0 ======

CWinApp * __thiscall FUN_004087a0(void *this,byte param_1)

{
  CWinApp::~CWinApp(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this);
  }
  return this;
}



// ====== FUN_004087d0 @ 004087d0 ======

void __fastcall FUN_004087d0(CWinApp *param_1)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  DWORD DVar4;
  HRESULT HVar5;
  wchar_t *pwVar6;
  int iVar7;
  CDialog *pCVar8;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar9;
  undefined3 extraout_var;
  uint uVar10;
  CDialog local_510 [984];
  void *local_138;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_134 [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_130 [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_12c [4];
  _OSVERSIONINFOW local_128;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040fd73;
  local_10 = ExceptionList;
  uVar3 = DAT_00417200 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_14 = uVar3;
  CreateMutexW((LPSECURITY_ATTRIBUTES)0x0,0,L"Global\\Sony PMB User Firmware Updater");
  DVar4 = GetLastError();
  if (DVar4 != 0xb7) {
    HVar5 = CoInitialize((LPVOID)0x0);
    if (HVar5 == 0) {
      local_128.dwOSVersionInfoSize = 0x114;
      GetVersionExW(&local_128);
      if (local_128.dwMajorVersion < 6) {
        iVar7 = Ordinal_680(uVar3);
        if (iVar7 == 0) {
          FUN_00402750(local_130);
          local_8 = 1;
          cVar1 = FUN_00402b80(local_130);
          if (cVar1 != '\0') {
            ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                      (local_134);
            local_8._0_1_ = 3;
            pCVar9 = FUN_00405680(local_130,
                                  (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                                   *)&local_138);
            local_8._0_1_ = 4;
            ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ::operator=(local_134,pCVar9);
            local_8 = CONCAT31(local_8._1_3_,3);
            ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ::~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                      ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                        *)&local_138);
            uVar10 = 0;
            uVar3 = 0x10;
            pwVar6 = ATL::CSimpleStringT<wchar_t,1>::operator_wchar_t_const_
                               ((CSimpleStringT<wchar_t,1> *)local_134);
            AfxMessageBox(pwVar6,uVar3,uVar10);
            ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ::~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                      (local_134);
            local_8 = 0xffffffff;
            ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ::~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                      (local_130);
            goto LAB_00408a59;
          }
          ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
          CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                    (local_12c);
          local_8 = CONCAT31(local_8._1_3_,2);
          ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
          LoadStringW(local_12c,0x66);
          uVar10 = 0;
          uVar3 = 0x10;
          pwVar6 = ATL::CSimpleStringT<wchar_t,1>::operator_wchar_t_const_
                             ((CSimpleStringT<wchar_t,1> *)local_12c);
          AfxMessageBox(pwVar6,uVar3,uVar10);
          ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
          ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                    (local_12c);
          local_8 = 0xffffffff;
          ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
          ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                    (local_130);
        }
      }
      Ordinal_17();
      CWinApp::InitInstance(param_1);
      AfxEnableControlContainer((COccManager *)0x0);
      CWinApp::SetRegistryKey(param_1,L"Sony Corporation");
      *(undefined4 *)(param_1 + 0xb8) = 0;
      local_138 = operator_new(0xb4);
      local_8 = 5;
      if (local_138 == (void *)0x0) {
        pCVar8 = (CDialog *)0x0;
      }
      else {
        pCVar8 = FUN_00405770(local_138,(CWnd *)0x0);
      }
      local_8 = 0xffffffff;
      *(CDialog **)(param_1 + 0xb8) = pCVar8;
      bVar2 = FUN_004057f0((int)pCVar8);
      if (bVar2) {
        bVar2 = FUN_00405950(*(CDialog **)(param_1 + 0xb8));
        if (CONCAT31(extraout_var,bVar2) == 0) {
          AfxMessageBox(L"Initialization failure of log",0,0);
        }
      }
      FUN_0040a8b0(local_510,(CWnd *)0x0);
      local_8 = 6;
      *(CDialog **)(param_1 + 0x20) = local_510;
      CDialog::DoModal(local_510);
      if (*(int **)(param_1 + 0xb8) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0xb8) + 4))(1);
      }
      local_8 = 0xffffffff;
      FUN_0040aa40(local_510);
    }
    else {
      CoUninitialize();
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                (local_12c,L"initialize com failed");
      uVar10 = 0;
      uVar3 = 0x10;
      local_8 = 0;
      pwVar6 = ATL::CSimpleStringT<wchar_t,1>::operator_wchar_t_const_
                         ((CSimpleStringT<wchar_t,1> *)local_12c);
      AfxMessageBox(pwVar6,uVar3,uVar10);
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_12c)
      ;
    }
  }
LAB_00408a59:
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}



// ====== FUN_00408a90 @ 00408a90 ======

uint __cdecl FUN_00408a90(LPARAM param_1)

{
  uint uVar1;
  
  uVar1 = PostMessageW(DAT_00417700,DAT_00417708,3,param_1);
  return uVar1 & 0xffffff00;
}



// ====== FUN_00408ad0 @ 00408ad0 ======

undefined4 FUN_00408ad0(undefined4 param_1)

{
  switch(param_1) {
  case 1000:
    return 5;
  case 0x3e9:
    return 4;
  case 0x3ea:
    return 0;
  case 0x3eb:
    return 1;
  case 0x3ec:
    return 2;
  case 0x3ed:
    return 3;
  case 0x3ee:
    return 6;
  default:
    return param_1;
  }
}



// ====== FUN_00408b50 @ 00408b50 ======

void __thiscall
FUN_00408b50(void *this,
            CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            *param_1)

{
  wchar_t *pwVar1;
  CWnd *this_00;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040fda9;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &param_1,param_1);
  local_8 = 0;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::Replace
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &param_1,L"\\n",L"\r\n");
  pwVar1 = ATL::CSimpleStringT<wchar_t,1>::operator_wchar_t_const_
                     ((CSimpleStringT<wchar_t,1> *)&param_1);
  this_00 = CWnd::GetDlgItem(this,0x400);
  CWnd::SetWindowTextW(this_00,pwVar1);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &param_1);
  ExceptionList = local_10;
  return;
}



// ====== FUN_00408be0 @ 00408be0 ======

CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
FUN_00408be0(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
             *param_1)

{
  wchar_t *pwVar1;
  wchar_t *lpReturnedString;
  DWORD DVar2;
  undefined4 local_18;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040fde2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = 0;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &local_18,L"");
  local_8 = 0;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_14,L"");
  local_8 = CONCAT31(local_8._1_3_,1);
  pwVar1 = ATL::CSimpleStringT<wchar_t,1>::GetBuffer((CSimpleStringT<wchar_t,1> *)local_14,0x104);
  GetCurrentDirectoryW(0x104,pwVar1);
  ATL::CSimpleStringT<wchar_t,1>::ReleaseBuffer((CSimpleStringT<wchar_t,1> *)local_14,-1);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  operator+=(local_14,L"\\ModelName.ini");
  pwVar1 = ATL::CSimpleStringT<wchar_t,1>::operator_wchar_t_const_
                     ((CSimpleStringT<wchar_t,1> *)local_14);
  DVar2 = 0x104;
  lpReturnedString =
       ATL::CSimpleStringT<wchar_t,1>::GetBuffer((CSimpleStringT<wchar_t,1> *)&local_18,0x104);
  DVar2 = GetPrivateProfileStringW(L"ModelInfo",L"ModelName",L"",lpReturnedString,DVar2,pwVar1);
  ATL::CSimpleStringT<wchar_t,1>::ReleaseBuffer((CSimpleStringT<wchar_t,1> *)&local_18,-1);
  if (DVar2 == 0) {
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1,L"");
  }
  else {
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              (param_1,(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                        *)&local_18);
  }
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_14);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &local_18);
  ExceptionList = local_10;
  return param_1;
}



// ====== FUN_00408cf0 @ 00408cf0 ======

void __cdecl FUN_00408cf0(wchar_t *param_1,size_t param_2,wchar_t *param_3)

{
  _vsnwprintf_s(param_1,0x514,param_2,param_3,&stack0x00000010);
  return;
}



// ====== FUN_00408d20 @ 00408d20 ======

void __thiscall FUN_00408d20(void *this,undefined4 *param_1)

{
  wchar_t *pwVar1;
  HMODULE pHVar2;
  FARPROC pFVar3;
  
  if (*(int *)((int)this + 0x44) == 0) {
    if (*(int *)((int)this + 4) == 0) {
      pwVar1 = ATL::CSimpleStringT<wchar_t,1>::GetString
                         ((CSimpleStringT<wchar_t,1> *)((int)this + 0xc));
      pHVar2 = GetModuleHandleW(pwVar1);
      *(HMODULE *)((int)this + 4) = pHVar2;
      if (pHVar2 == (HMODULE)0x0) {
        pwVar1 = ATL::CSimpleStringT<wchar_t,1>::GetString
                           ((CSimpleStringT<wchar_t,1> *)((int)this + 0xc));
        pHVar2 = LoadLibraryW(pwVar1);
        *(HMODULE *)((int)this + 4) = pHVar2;
        *(bool *)((int)this + 8) = pHVar2 != (HMODULE)0x0;
      }
    }
    pFVar3 = GetProcAddress(*(HMODULE *)((int)this + 4),"ImageList_AddMasked");
    *(FARPROC *)((int)this + 0x44) = pFVar3;
  }
  *param_1 = *(undefined4 *)((int)this + 0x44);
  return;
}



// ====== FUN_00408d90 @ 00408d90 ======

undefined4 __thiscall
FUN_00408d90(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  uint uVar2;
  AFX_MODULE_STATE *pAVar3;
  BOOL BVar4;
  undefined4 uVar5;
  ULONG_PTR *lpCookie;
  undefined4 local_28;
  ULONG_PTR local_24;
  undefined4 local_20;
  void *local_14;
  code *pcStack_10;
  uint local_c;
  undefined4 local_8;
  
  local_8 = 0xfffffffe;
  pcStack_10 = FUN_0040ecf0;
  local_14 = ExceptionList;
  local_c = DAT_00417200 ^ 0x415408;
  uVar2 = DAT_00417200 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_14;
  local_24 = 0;
  lpCookie = &local_24;
  pAVar3 = AfxGetModuleState();
  BVar4 = ActivateActCtx(*(HANDLE *)(pAVar3 + 0x9c),lpCookie);
  local_20 = 0xffffffff;
  if (BVar4 == 0) {
    ExceptionList = local_14;
    return 0xffffffff;
  }
  local_8 = 0;
  FUN_00408d20(this,&local_28);
  pcVar1 = *(code **)((int)this + 0x44);
  if (pcVar1 == (code *)0x0) {
    AfxThrowInvalidArgException();
  }
  uVar5 = (*pcVar1)(param_1,param_2,param_3,uVar2);
  local_8 = 0xfffffffe;
  local_20 = uVar5;
  FUN_00408e58();
  ExceptionList = local_14;
  return uVar5;
}



// ====== FUN_00408e58 @ 00408e58 ======

void FUN_00408e58(void)

{
  DWORD dwErrCode;
  int unaff_EBP;
  int unaff_EDI;
  
  if (unaff_EDI != -1) {
    dwErrCode = 0;
  }
  else {
    dwErrCode = GetLastError();
  }
  DeactivateActCtx(0,*(ULONG_PTR *)(unaff_EBP + -0x20));
  if (unaff_EDI == -1) {
    SetLastError(dwErrCode);
  }
  return;
}



// ====== FUN_00408e90 @ 00408e90 ======

void __thiscall FUN_00408e90(void *this,undefined4 *param_1)

{
  wchar_t *pwVar1;
  HMODULE pHVar2;
  FARPROC pFVar3;
  
  if (*(int *)((int)this + 0x54) == 0) {
    if (*(int *)((int)this + 4) == 0) {
      pwVar1 = ATL::CSimpleStringT<wchar_t,1>::GetString
                         ((CSimpleStringT<wchar_t,1> *)((int)this + 0xc));
      pHVar2 = GetModuleHandleW(pwVar1);
      *(HMODULE *)((int)this + 4) = pHVar2;
      if (pHVar2 == (HMODULE)0x0) {
        pwVar1 = ATL::CSimpleStringT<wchar_t,1>::GetString
                           ((CSimpleStringT<wchar_t,1> *)((int)this + 0xc));
        pHVar2 = LoadLibraryW(pwVar1);
        *(HMODULE *)((int)this + 4) = pHVar2;
        *(bool *)((int)this + 8) = pHVar2 != (HMODULE)0x0;
      }
    }
    pFVar3 = GetProcAddress(*(HMODULE *)((int)this + 4),"ImageList_GetIcon");
    *(FARPROC *)((int)this + 0x54) = pFVar3;
  }
  *param_1 = *(undefined4 *)((int)this + 0x54);
  return;
}



// ====== FUN_00408f00 @ 00408f00 ======

undefined4 __thiscall
FUN_00408f00(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  uint uVar2;
  AFX_MODULE_STATE *pAVar3;
  BOOL BVar4;
  undefined4 uVar5;
  ULONG_PTR *lpCookie;
  undefined4 local_28;
  ULONG_PTR local_24;
  undefined4 local_20;
  void *local_14;
  code *pcStack_10;
  uint local_c;
  undefined4 local_8;
  
  local_8 = 0xfffffffe;
  pcStack_10 = FUN_0040ecf0;
  local_14 = ExceptionList;
  local_c = DAT_00417200 ^ 0x415428;
  uVar2 = DAT_00417200 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_14;
  local_24 = 0;
  lpCookie = &local_24;
  pAVar3 = AfxGetModuleState();
  BVar4 = ActivateActCtx(*(HANDLE *)(pAVar3 + 0x9c),lpCookie);
  local_20 = 0;
  if (BVar4 == 0) {
    ExceptionList = local_14;
    return 0;
  }
  local_8 = 0;
  FUN_00408e90(this,&local_28);
  pcVar1 = *(code **)((int)this + 0x54);
  if (pcVar1 == (code *)0x0) {
    AfxThrowInvalidArgException();
  }
  uVar5 = (*pcVar1)(param_1,param_2,param_3,uVar2);
  local_8 = 0xfffffffe;
  local_20 = uVar5;
  FUN_00408fc5();
  ExceptionList = local_14;
  return uVar5;
}



// ====== FUN_00408fc5 @ 00408fc5 ======

void FUN_00408fc5(void)

{
  uint unaff_EBX;
  int unaff_EBP;
  DWORD unaff_EDI;
  bool bVar1;
  
  bVar1 = unaff_EBX == unaff_EDI;
  if (bVar1 != unaff_EDI) {
    unaff_EDI = GetLastError();
  }
  DeactivateActCtx(0,*(ULONG_PTR *)(unaff_EBP + -0x20));
  if (bVar1 != 0) {
    SetLastError(unaff_EDI);
  }
  return;
}



// ====== FUN_00409000 @ 00409000 ======

void __fastcall FUN_00409000(CGdiObject *param_1)

{
  uint uVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0040fe0c;
  local_10 = ExceptionList;
  uVar1 = DAT_00417200 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined ***)param_1 = CGdiObject::vftable;
  local_8 = 0;
  CGdiObject::DeleteObject(param_1);
  ExceptionList = local_10;
  __security_check_cookie(uVar1 ^ (uint)&stack0xfffffffc);
  return;
}



// ====== Catch@0040905f @ 0040905f ======

undefined4 Catch_0040905f(void)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  wchar_t *pwVar4;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *this;
  int unaff_EBP;
  uint uVar5;
  uint uVar6;
  
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x418));
  piVar1 = *(int **)(unaff_EBP + -0x41c);
  pcVar2 = *(code **)(*piVar1 + 0x14);
  *(undefined1 *)(unaff_EBP + -4) = 2;
  iVar3 = (*pcVar2)(unaff_EBP + -0x414,0x200,0);
  if (iVar3 == 0) {
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::Format
              (this,(wchar_t *)(unaff_EBP + -0x418));
  }
  else {
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::Format
              ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )(unaff_EBP + -0x418),(wchar_t *)(unaff_EBP + -0x418));
  }
  uVar6 = 0;
  uVar5 = 0;
  pwVar4 = ATL::CSimpleStringT<wchar_t,1>::operator_wchar_t_const_
                     ((CSimpleStringT<wchar_t,1> *)(unaff_EBP + -0x418));
  AfxMessageBox(pwVar4,uVar5,uVar6);
  *(undefined1 *)(unaff_EBP + -4) = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x418));
  (**(code **)(*piVar1 + 4))(1);
  return 0x409043;
}



// ====== FUN_00409120 @ 00409120 ======

void __fastcall FUN_00409120(CGdiObject *param_1)

{
  *(undefined ***)param_1 = CBrush::vftable;
  FUN_00409000(param_1);
  return;
}



// ====== FUN_00409130 @ 00409130 ======

void __fastcall FUN_00409130(CGdiObject *param_1)

{
  *(undefined ***)param_1 = CFont::vftable;
  FUN_00409000(param_1);
  return;
}



// ====== FUN_00409140 @ 00409140 ======

CStatic * __thiscall FUN_00409140(void *this,byte param_1)

{
  CStatic::~CStatic(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this);
  }
  return this;
}



// ====== FUN_00409170 @ 00409170 ======

CProgressCtrl * __thiscall FUN_00409170(void *this,byte param_1)

{
  CProgressCtrl::~CProgressCtrl(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this);
  }
  return this;
}



// ====== FUN_004091a0 @ 004091a0 ======

undefined4 __fastcall FUN_004091a0(CWnd *param_1)

{
  long lVar1;
  wchar_t *lpString;
  HWND hWnd;
  
  lVar1 = CWnd::Default(param_1);
  if (lVar1 == -1) {
    return 0xffffffff;
  }
  hWnd = (HWND)0x0;
  if (param_1 != (CWnd *)0x0) {
    hWnd = *(HWND *)(param_1 + 0x20);
  }
  lpString = ATL::CSimpleStringT<wchar_t,1>::operator_wchar_t_const_
                       ((CSimpleStringT<wchar_t,1> *)&DAT_00417704);
  SetWindowTextW(hWnd,lpString);
  return 0;
}



// ====== FUN_004091e0 @ 004091e0 ======

void __thiscall FUN_004091e0(void *this,CDataExchange *param_1)

{
  DDX_Control(param_1,0x3f6,(CWnd *)((int)this + 0xd0));
  DDX_Control(param_1,0x408,(CWnd *)((int)this + 0x194));
  DDX_Control(param_1,0x409,(CWnd *)((int)this + 0x208));
  DDX_Control(param_1,0x40b,(CWnd *)((int)this + 0x27c));
  DDX_Control(param_1,0x40c,(CWnd *)((int)this + 0x2f0));
  DDX_Control(param_1,0x40e,(CWnd *)((int)this + 0x364));
  return;
}



// ====== FUN_00409260 @ 00409260 ======

void __fastcall FUN_00409260(CDialog *param_1)

{
  BOOL BVar1;
  int iVar2;
  int iVar3;
  CPaintDC local_6c [4];
  HDC local_68;
  tagRECT local_18;
  uint local_8;
  
  local_8 = DAT_00417200 ^ (uint)&stack0xfffffffc;
  BVar1 = IsIconic(*(HWND *)(param_1 + 0x20));
  if (BVar1 != 0) {
    CPaintDC::CPaintDC(local_6c,(CWnd *)param_1);
    SendMessageW(*(HWND *)(param_1 + 0x20),0x27,(WPARAM)local_68,0);
    iVar2 = GetSystemMetrics(0xb);
    iVar3 = GetSystemMetrics(0xc);
    local_18.left = 0;
    local_18.top = 0;
    local_18.right = 0;
    local_18.bottom = 0;
    GetClientRect(*(HWND *)(param_1 + 0x20),&local_18);
    DrawIcon(local_68,(((local_18.right - local_18.left) - iVar2) + 1) / 2,
             (((local_18.bottom - local_18.top) - iVar3) + 1) / 2,*(HICON *)(param_1 + 0x168));
    CPaintDC::~CPaintDC(local_6c);
    __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
    return;
  }
  CDialog::OnPaint(param_1);
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



// ====== FUN_00409330 @ 00409330 ======

HBRUSH__ * __thiscall FUN_00409330(void *this,CDC *param_1,CWnd *param_2,uint param_3)

{
  HBRUSH__ *pHVar1;
  int iVar2;
  
  pHVar1 = CWnd::OnCtlColor(this,param_1,param_2,param_3);
  if (param_3 != 4) {
    if (param_3 != 6) {
      pHVar1 = CWnd::OnCtlColor(this,param_1,param_2,param_3);
      return pHVar1;
    }
    iVar2 = CWnd::GetDlgCtrlID(param_2);
    if (iVar2 == 0x400) {
      CDC::SetBkMode(param_1,1);
      (**(code **)(*(int *)param_1 + 0x38))(*(undefined4 *)((int)this + 0x14c));
      if (this == (void *)0xfffffebc) {
        return (HBRUSH__ *)0x0;
      }
      return *(HBRUSH__ **)((int)this + 0x148);
    }
    iVar2 = CWnd::GetDlgCtrlID(param_2);
    switch(iVar2) {
    case 0x411:
    case 0x412:
    case 0x414:
    case 0x415:
      CDC::SetBkMode(param_1,1);
      if (*(char *)((int)this + 0xad) != '\0') {
        (**(code **)(*(int *)param_1 + 0x38))(*(undefined4 *)((int)this + 0x14c));
        return pHVar1;
      }
      (**(code **)(*(int *)param_1 + 0x38))(*(undefined4 *)((int)this + 0x150));
    }
  }
  return pHVar1;
}



// ====== FUN_00409430 @ 00409430 ======

void __fastcall FUN_00409430(CWnd *param_1)

{
  void *pvVar1;
  char cVar2;
  wchar_t *pwVar3;
  BOOL BVar4;
  int iVar5;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar6;
  AFX_MODULE_STATE *pAVar7;
  _STARTUPINFOW *lpStartupInfo;
  _PROCESS_INFORMATION *lpProcessInformation;
  _STARTUPINFOW local_a9c;
  _PROCESS_INFORMATION local_a58;
  int local_a48;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_a44 [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_a40 [4];
  wchar_t local_a3c [1300];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040fe64;
  local_10 = ExceptionList;
  local_14 = DAT_00417200 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  CWnd::OnDestroy(param_1);
  CGdiObject::DeleteObject((CGdiObject *)(param_1 + 0x154));
  CGdiObject::DeleteObject((CGdiObject *)(param_1 + 0x15c));
  CImageList::DeleteImageList((CImageList *)(param_1 + 0x184));
  DestroyIcon(*(HICON *)(param_1 + 0x16c));
  DestroyIcon(*(HICON *)(param_1 + 0x170));
  DestroyIcon(*(HICON *)(param_1 + 0x174));
  DestroyIcon(*(HICON *)(param_1 + 0x178));
  DestroyIcon(*(HICON *)(param_1 + 0x17c));
  DestroyIcon(*(HICON *)(param_1 + 0x180));
  cVar2 = FUN_0040d770(*(int *)(param_1 + 0x164));
  if (cVar2 != '\0') {
    FUN_0040d7a0(*(void **)(param_1 + 0x164),local_a44);
    local_8 = 0;
    pwVar3 = ATL::CSimpleStringT<wchar_t,1>::operator_wchar_t_const_
                       ((CSimpleStringT<wchar_t,1> *)local_a44);
    BVar4 = PathFileExistsW(pwVar3);
    if (BVar4 != 0) {
      local_a48 = 0;
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                (local_a40,L"/isregisted");
      local_8._0_1_ = 1;
      iVar5 = FUN_0040dd30((CSimpleStringT<wchar_t,1> *)local_a44,
                           (CSimpleStringT<wchar_t,1> *)local_a40,&local_a48,(undefined4 *)0x0);
      local_8._0_1_ = 0;
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_a40)
      ;
      if (iVar5 == 0) {
        memset(&local_a9c,0,0x44);
        local_a9c.cb = 0x44;
        ATL::CSimpleStringT<wchar_t,1>::operator_wchar_t_const_
                  ((CSimpleStringT<wchar_t,1> *)local_a44);
        FUN_00408cf0(local_a3c,0x514,L"\"%s\" /nobaloononstart");
        pCVar6 = FUN_0040dcc0(local_a40,(CSimpleStringT<wchar_t,1> *)local_a44);
        lpProcessInformation = &local_a58;
        lpStartupInfo = &local_a9c;
        pwVar3 = ATL::CSimpleStringT<wchar_t,1>::operator_wchar_t_const_
                           ((CSimpleStringT<wchar_t,1> *)pCVar6);
        BVar4 = CreateProcessW((LPCWSTR)0x0,local_a3c,(LPSECURITY_ATTRIBUTES)0x0,
                               (LPSECURITY_ATTRIBUTES)0x0,0,0,(LPVOID)0x0,pwVar3,lpStartupInfo,
                               lpProcessInformation);
        ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
        ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                  (local_a40);
        if (BVar4 != 0) {
          ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
          CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                    (local_a40,L"Volume Watcher Start");
          local_8 = CONCAT31(local_8._1_3_,2);
          pAVar7 = AfxGetModuleState();
          FUN_00405970(*(void **)(*(int *)(pAVar7 + 4) + 0xb8),local_a40);
          ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
          ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                    (local_a40);
          CloseHandle(local_a58.hProcess);
          CloseHandle(local_a58.hThread);
        }
      }
    }
    local_8 = 0xffffffff;
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_a44);
  }
  pvVar1 = *(void **)(param_1 + 0x164);
  if (pvVar1 != (void *)0x0) {
    FUN_00405850();
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 200);
  if (pvVar1 != (void *)0x0) {
    FUN_00405de0((int)pvVar1);
    operator_delete(pvVar1);
  }
  pCVar6 = *(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> **)
            (param_1 + 0xcc);
  if (pCVar6 != (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                 *)0x0) {
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(pCVar6);
    operator_delete(pCVar6);
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}



// ====== FUN_004096d0 @ 004096d0 ======

CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> * __thiscall
FUN_004096d0(void *this,
            CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            *param_1,wchar_t param_2)

{
  HRESULT HVar1;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar2;
  AFX_MODULE_STATE *pAVar3;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_3c [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_38 [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_34 [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_30 [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_2c [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_28 [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_24 [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_20 [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_1c [4];
  undefined4 local_18;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0040ff0d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  local_18 = 0;
  HVar1 = CoInitialize((LPVOID)0x0);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1,L"");
  local_8 = 0;
  local_18 = 1;
  switch(param_2) {
  case L'\x01':
    switch(*(undefined4 *)((int)this + 0xa0)) {
    case 0:
      pCVar2 = FUN_00404230(*(void **)((int)this + 0xcc),local_1c);
      local_8 = 1;
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      operator=(param_1,pCVar2);
      pCVar2 = local_1c;
      break;
    case 1:
      pCVar2 = FUN_00404300(*(void **)((int)this + 0xcc),local_20);
      local_8 = 2;
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      operator=(param_1,pCVar2);
      pCVar2 = local_20;
      break;
    case 2:
      pCVar2 = FUN_004043d0(*(void **)((int)this + 0xcc),local_24);
      local_8 = 3;
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      operator=(param_1,pCVar2);
      pCVar2 = local_24;
      break;
    case 3:
      pCVar2 = FUN_004044a0(*(void **)((int)this + 0xcc),local_28);
      local_8 = 4;
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      operator=(param_1,pCVar2);
      pCVar2 = local_28;
      break;
    case 4:
      pCVar2 = FUN_00404570(*(void **)((int)this + 0xcc),local_2c);
      local_8 = 5;
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      operator=(param_1,pCVar2);
      pCVar2 = local_2c;
      break;
    case 5:
      pCVar2 = FUN_00404640(*(void **)((int)this + 0xcc),local_30);
      local_8 = 6;
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      operator=(param_1,pCVar2);
      pCVar2 = local_30;
      break;
    case 6:
      pCVar2 = FUN_00405340(*(void **)((int)this + 0xcc),local_34);
      local_8 = 7;
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      operator=(param_1,pCVar2);
      pCVar2 = local_34;
      break;
    default:
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                  *)&param_2);
      local_8 = 8;
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      Format(*(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> **
              )((int)this + 0xa0),&param_2);
      pAVar3 = AfxGetModuleState();
      FUN_00405970(*(void **)(*(int *)(pAVar3 + 4) + 0xb8),
                   (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                    *)&param_2);
      pCVar2 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )&param_2;
    }
    break;
  case L'\x02':
    if (*(int *)((int)this + 0xa0) == 0) {
      pCVar2 = FUN_00404710(*(void **)((int)this + 0xcc),local_38);
      local_8 = 9;
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      operator=(param_1,pCVar2);
      pCVar2 = local_38;
    }
    else {
      pCVar2 = FUN_004047e0(*(void **)((int)this + 0xcc),local_3c);
      local_8 = 10;
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      operator=(param_1,pCVar2);
      pCVar2 = local_3c;
    }
    break;
  case L'\x03':
  case L'\x04':
  case L'\x05':
  case L'\x06':
    goto switchD_00409736_caseD_3;
  default:
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_14);
    local_8 = 0xb;
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::Format
              (local_14,(wchar_t *)local_14);
    pAVar3 = AfxGetModuleState();
    FUN_00405970(*(void **)(*(int *)(pAVar3 + 4) + 0xb8),local_14);
    pCVar2 = local_14;
  }
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(pCVar2);
switchD_00409736_caseD_3:
  if (HVar1 == 0) {
    CoUninitialize();
  }
  ExceptionList = local_10;
  return param_1;
}



// ====== FUN_00409990 @ 00409990 ======

CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> * __thiscall
FUN_00409990(void *this,
            CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            *param_1,ushort param_2)

{
  HRESULT HVar1;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar2;
  AFX_MODULE_STATE *pAVar3;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *this_00;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_4c [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_48 [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_44 [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_40 [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_3c [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_38 [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_34 [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_30 [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_2c [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_28 [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_24 [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_20 [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_1c [4];
  undefined4 local_18;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0040ffc8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = 0;
  HVar1 = CoInitialize((LPVOID)0x0);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1);
  local_8 = 0;
  local_18 = 1;
  if (param_2 < 0x121) {
    if (param_2 == 0x120) {
      pCVar2 = FUN_00404f30(*(void **)((int)this + 0xcc),local_30);
      local_8 = 9;
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      operator=(param_1,pCVar2);
      pCVar2 = local_30;
    }
    else {
      switch(param_2) {
      case 0x40:
        pCVar2 = FUN_004050d0(*(void **)((int)this + 0xcc),local_2c);
        local_8 = 0xb;
        ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
        operator=(param_1,pCVar2);
        pCVar2 = local_2c;
        break;
      default:
switchD_00409a08_caseD_41:
        ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
        CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_14)
        ;
        local_8 = 0xe;
        ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
        Format(this_00,(wchar_t *)local_14);
        pAVar3 = AfxGetModuleState();
        FUN_00405970(*(void **)(*(int *)(pAVar3 + 4) + 0xb8),local_14);
        FUN_0040b230(this,2);
        pCVar2 = local_14;
        break;
      case 0x100:
        pCVar2 = FUN_00404bf0(*(void **)((int)this + 0xcc),local_1c);
        local_8 = 5;
        ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
        operator=(param_1,pCVar2);
        pCVar2 = local_1c;
        break;
      case 0x101:
        pCVar2 = FUN_00404cc0(*(void **)((int)this + 0xcc),local_20);
        local_8 = 6;
        ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
        operator=(param_1,pCVar2);
        pCVar2 = local_20;
        break;
      case 0x102:
        pCVar2 = FUN_00404d90(*(void **)((int)this + 0xcc),local_24);
        local_8 = 7;
        ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
        operator=(param_1,pCVar2);
        pCVar2 = local_24;
        break;
      case 0x103:
        pCVar2 = FUN_00404e60(*(void **)((int)this + 0xcc),local_28);
        local_8 = 8;
        ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
        operator=(param_1,pCVar2);
        pCVar2 = local_28;
      }
    }
  }
  else if (param_2 < 0x701) {
    if (param_2 == 0x700) {
      pCVar2 = FUN_004048b0(*(void **)((int)this + 0xcc),local_40);
      local_8 = 4;
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      operator=(param_1,pCVar2);
      pCVar2 = local_40;
    }
    else {
      switch(param_2) {
      case 0x121:
        pCVar2 = FUN_00405000(*(void **)((int)this + 0xcc),local_34);
        local_8 = 10;
        ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
        operator=(param_1,pCVar2);
        pCVar2 = local_34;
        break;
      default:
        goto switchD_00409a08_caseD_41;
      case 0x140:
      case 0x141:
        pCVar2 = FUN_004051a0(*(void **)((int)this + 0xcc),local_38);
        local_8 = 0xc;
        ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
        operator=(param_1,pCVar2);
        pCVar2 = local_38;
        break;
      case 0x142:
        pCVar2 = FUN_00405270(*(void **)((int)this + 0xcc),local_3c);
        local_8 = 0xd;
        ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
        operator=(param_1,pCVar2);
        local_8 = local_8 & 0xffffff00;
        ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
        ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                  (local_3c);
        FUN_0040bcb0(this);
        goto LAB_00409ca2;
      }
    }
  }
  else if (param_2 == 0x702) {
    pCVar2 = FUN_00404980(*(void **)((int)this + 0xcc),local_4c);
    local_8 = 1;
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    operator=(param_1,pCVar2);
    pCVar2 = local_4c;
  }
  else if (param_2 == 0x703) {
    pCVar2 = FUN_00404a50(*(void **)((int)this + 0xcc),local_48);
    local_8 = 2;
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    operator=(param_1,pCVar2);
    pCVar2 = local_48;
  }
  else {
    if (param_2 != 0x704) goto switchD_00409a08_caseD_41;
    pCVar2 = FUN_00404b20(*(void **)((int)this + 0xcc),local_44);
    local_8 = 3;
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    operator=(param_1,pCVar2);
    pCVar2 = local_44;
  }
  local_8 = local_8 & 0xffffff00;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(pCVar2);
LAB_00409ca2:
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  operator+=(param_1,L"\n\n");
  if (HVar1 == 0) {
    CoUninitialize();
  }
  ExceptionList = local_10;
  return param_1;
}



// ====== FUN_00409de0 @ 00409de0 ======

void __thiscall
FUN_00409de0(CWnd *param_1,
            CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            param_2)

{
  CWnd CVar1;
  wchar_t *pwVar2;
  CWnd *pCVar3;
  int iVar4;
  CWnd *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00410002;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  CVar1 = (CWnd)FUN_00405d70(*(int *)(param_1 + 200));
  param_1[0xad] = CVar1;
  if (param_2 ==
      (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>)0x0) {
    iVar4 = 0;
    pCVar3 = CWnd::GetDlgItem(param_1,0x411);
    CWnd::ShowWindow(pCVar3,iVar4);
    iVar4 = 0;
    pCVar3 = CWnd::GetDlgItem(param_1,0x412);
    CWnd::ShowWindow(pCVar3,iVar4);
  }
  else {
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )&local_14);
    local_8 = 0;
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(&param_2);
    local_8 = CONCAT31(local_8._1_3_,1);
    FUN_00405d80(*(void **)(param_1 + 200),
                 (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                  *)&local_14,&param_2);
    pwVar2 = ATL::CSimpleStringT<wchar_t,1>::operator_wchar_t_const_
                       ((CSimpleStringT<wchar_t,1> *)&local_14);
    pCVar3 = CWnd::GetDlgItem(param_1,0x411);
    CWnd::SetWindowTextW(pCVar3,pwVar2);
    pwVar2 = ATL::CSimpleStringT<wchar_t,1>::operator_wchar_t_const_
                       ((CSimpleStringT<wchar_t,1> *)&param_2);
    pCVar3 = CWnd::GetDlgItem(param_1,0x412);
    CWnd::SetWindowTextW(pCVar3,pwVar2);
    iVar4 = 1;
    pCVar3 = CWnd::GetDlgItem(param_1,0x411);
    CWnd::ShowWindow(pCVar3,iVar4);
    iVar4 = 1;
    pCVar3 = CWnd::GetDlgItem(param_1,0x412);
    CWnd::ShowWindow(pCVar3,iVar4);
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(&param_2);
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )&local_14);
  }
  InvalidateRect(*(HWND *)(param_1 + 0x20),(RECT *)0x0,1);
  ExceptionList = local_10;
  return;
}



// ====== FUN_00409f20 @ 00409f20 ======

void __fastcall FUN_00409f20(int param_1)

{
  switch(*(undefined4 *)(param_1 + 0xa0)) {
  case 2:
    KillTimer(*(HWND *)(param_1 + 0x20),2);
    return;
  case 3:
    KillTimer(*(HWND *)(param_1 + 0x20),4);
    return;
  case 4:
    if (*(char *)(param_1 + 0xae) == '\x01') {
      KillTimer(*(HWND *)(param_1 + 0x20),4);
    }
    KillTimer(*(HWND *)(param_1 + 0x20),2);
    KillTimer(*(HWND *)(param_1 + 0x20),5);
    return;
  case 5:
    KillTimer(*(HWND *)(param_1 + 0x20),2);
    KillTimer(*(HWND *)(param_1 + 0x20),6);
  }
  return;
}



// ====== FUN_00409fb0 @ 00409fb0 ======

void __thiscall FUN_00409fb0(void *this,int param_1,int param_2)

{
  CWnd *pCVar1;
  
  switch(param_1) {
  case 1:
    param_1 = 0x3ff;
    break;
  case 2:
    param_1 = 0x401;
    break;
  case 3:
    param_1 = 0x402;
    break;
  case 4:
    param_1 = 0x404;
    break;
  case 5:
    param_1 = 0x405;
    break;
  case 6:
    param_1 = 0x406;
  }
  if (param_2 != 700) {
    if (param_2 == 400) {
      pCVar1 = CWnd::GetDlgItem(this,param_1);
      if (this == (void *)0xfffffeac) {
        SendMessageW(*(HWND *)(pCVar1 + 0x20),0x30,0,1);
        return;
      }
      SendMessageW(*(HWND *)(pCVar1 + 0x20),0x30,*(WPARAM *)((int)this + 0x158),1);
    }
    return;
  }
  pCVar1 = CWnd::GetDlgItem(this,param_1);
  if (this != (void *)0xfffffea4) {
    SendMessageW(*(HWND *)(pCVar1 + 0x20),0x30,*(WPARAM *)((int)this + 0x160),1);
    return;
  }
  SendMessageW(*(HWND *)(pCVar1 + 0x20),0x30,0,1);
  return;
}



// ====== FUN_0040a0a0 @ 0040a0a0 ======

void __thiscall FUN_0040a0a0(void *this,undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  AFX_MODULE_STATE *pAVar2;
  WPARAM WVar3;
  LRESULT LVar4;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *this_00;
  undefined4 uVar5;
  undefined4 uVar6;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_34 [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_30 [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_2c [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_28 [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_24 [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_20 [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_1c [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_18 [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0041007a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  switch(param_1) {
  case 1:
    if (*(HICON *)((int)this + 0x16c) != (HICON)0x0) {
      DestroyIcon(*(HICON *)((int)this + 0x16c));
    }
    uVar1 = FUN_00408ad0(param_2);
    uVar5 = *(undefined4 *)((int)this + 0x188);
    uVar6 = 0;
    pAVar2 = AfxGetModuleState();
    WVar3 = FUN_00408f00((void *)**(undefined4 **)(pAVar2 + 0x94),uVar5,uVar1,uVar6);
    *(WPARAM *)((int)this + 0x16c) = WVar3;
    if (WVar3 == 0) {
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                  *)&param_1,L"ExtractIcon Error");
      local_8 = 0;
      pAVar2 = AfxGetModuleState();
      FUN_00405970(*(void **)(*(int *)(pAVar2 + 4) + 0xb8),
                   (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                    *)&param_1);
      this_00 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                 *)&param_1;
    }
    else {
      LVar4 = SendMessageW(*(HWND *)((int)this + 0x1b4),0x170,WVar3,0);
      if (LVar4 != 0) {
        ExceptionList = local_10;
        return;
      }
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                (local_14,L"Hard_Connect SetIcon Error");
      local_8 = 1;
      pAVar2 = AfxGetModuleState();
      FUN_00405970(*(void **)(*(int *)(pAVar2 + 4) + 0xb8),local_14);
      this_00 = local_14;
    }
    break;
  case 2:
  case 3:
    if (*(HICON *)((int)this + 0x170) != (HICON)0x0) {
      DestroyIcon(*(HICON *)((int)this + 0x170));
    }
    uVar1 = FUN_00408ad0(param_2);
    uVar5 = *(undefined4 *)((int)this + 0x188);
    uVar6 = 0;
    pAVar2 = AfxGetModuleState();
    WVar3 = FUN_00408f00((void *)**(undefined4 **)(pAVar2 + 0x94),uVar5,uVar1,uVar6);
    *(WPARAM *)((int)this + 0x170) = WVar3;
    if (WVar3 == 0) {
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                (local_18,L"ExtractIcon Error");
      local_8 = 2;
      pAVar2 = AfxGetModuleState();
      FUN_00405970(*(void **)(*(int *)(pAVar2 + 4) + 0xb8),local_18);
      this_00 = local_18;
    }
    else {
      LVar4 = SendMessageW(*(HWND *)((int)this + 0x228),0x170,WVar3,0);
      if (LVar4 != 0) {
        ExceptionList = local_10;
        return;
      }
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                (local_1c,L"Ver_Check SetIcon Error");
      local_8 = 3;
      pAVar2 = AfxGetModuleState();
      FUN_00405970(*(void **)(*(int *)(pAVar2 + 4) + 0xb8),local_1c);
      this_00 = local_1c;
    }
    break;
  case 4:
    if (*(HICON *)((int)this + 0x178) != (HICON)0x0) {
      DestroyIcon(*(HICON *)((int)this + 0x178));
    }
    uVar1 = FUN_00408ad0(param_2);
    uVar5 = *(undefined4 *)((int)this + 0x188);
    uVar6 = 0;
    pAVar2 = AfxGetModuleState();
    WVar3 = FUN_00408f00((void *)**(undefined4 **)(pAVar2 + 0x94),uVar5,uVar1,uVar6);
    *(WPARAM *)((int)this + 0x178) = WVar3;
    if (WVar3 == 0) {
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                (local_20,L"ExtractIcon Error");
      local_8 = 4;
      pAVar2 = AfxGetModuleState();
      FUN_00405970(*(void **)(*(int *)(pAVar2 + 4) + 0xb8),local_20);
      this_00 = local_20;
    }
    else {
      LVar4 = SendMessageW(*(HWND *)((int)this + 0x29c),0x170,WVar3,0);
      if (LVar4 != 0) {
        ExceptionList = local_10;
        return;
      }
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                (local_24,L"Hard_Reset SetIcon Error");
      local_8 = 5;
      pAVar2 = AfxGetModuleState();
      FUN_00405970(*(void **)(*(int *)(pAVar2 + 4) + 0xb8),local_24);
      this_00 = local_24;
    }
    break;
  case 5:
    if (*(HICON *)((int)this + 0x17c) != (HICON)0x0) {
      DestroyIcon(*(HICON *)((int)this + 0x17c));
    }
    uVar1 = FUN_00408ad0(param_2);
    uVar5 = *(undefined4 *)((int)this + 0x188);
    uVar6 = 0;
    pAVar2 = AfxGetModuleState();
    WVar3 = FUN_00408f00((void *)**(undefined4 **)(pAVar2 + 0x94),uVar5,uVar1,uVar6);
    *(WPARAM *)((int)this + 0x17c) = WVar3;
    if (WVar3 == 0) {
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                (local_28,L"ExtractIcon Error");
      local_8 = 6;
      pAVar2 = AfxGetModuleState();
      FUN_00405970(*(void **)(*(int *)(pAVar2 + 4) + 0xb8),local_28);
      this_00 = local_28;
    }
    else {
      LVar4 = SendMessageW(*(HWND *)((int)this + 0x310),0x170,WVar3,0);
      if (LVar4 != 0) {
        ExceptionList = local_10;
        return;
      }
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                (local_2c,L"Update_Exec SetIcon Error");
      local_8 = 7;
      pAVar2 = AfxGetModuleState();
      FUN_00405970(*(void **)(*(int *)(pAVar2 + 4) + 0xb8),local_2c);
      this_00 = local_2c;
    }
    break;
  case 6:
    if (*(HICON *)((int)this + 0x180) != (HICON)0x0) {
      DestroyIcon(*(HICON *)((int)this + 0x180));
    }
    uVar1 = FUN_00408ad0(param_2);
    uVar5 = *(undefined4 *)((int)this + 0x188);
    uVar6 = 0;
    pAVar2 = AfxGetModuleState();
    WVar3 = FUN_00408f00((void *)**(undefined4 **)(pAVar2 + 0x94),uVar5,uVar1,uVar6);
    *(WPARAM *)((int)this + 0x180) = WVar3;
    if (WVar3 == 0) {
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                (local_30,L"ExtractIcon Error");
      local_8 = 8;
      pAVar2 = AfxGetModuleState();
      FUN_00405970(*(void **)(*(int *)(pAVar2 + 4) + 0xb8),local_30);
      this_00 = local_30;
    }
    else {
      LVar4 = SendMessageW(*(HWND *)((int)this + 900),0x170,WVar3,0);
      if (LVar4 != 0) {
        ExceptionList = local_10;
        return;
      }
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                (local_34,L"Update_Exec SetIcon Error");
      local_8 = 9;
      pAVar2 = AfxGetModuleState();
      FUN_00405970(*(void **)(*(int *)(pAVar2 + 4) + 0xb8),local_34);
      this_00 = local_34;
    }
    break;
  default:
    goto switchD_0040a0d5_default;
  }
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(this_00);
switchD_0040a0d5_default:
  ExceptionList = local_10;
  return;
}



// ====== FUN_0040a4f0 @ 0040a4f0 ======

void __fastcall FUN_0040a4f0(CWnd *param_1)

{
  CWnd *this;
  int iVar1;
  
  this = CWnd::GetDlgItem(param_1,0x3f9);
  iVar1 = CWnd::IsWindowEnabled(this);
  if (iVar1 != 0) {
    CDialog::EndDialog((CDialog *)param_1,0);
  }
  return;
}



// ====== FUN_0040a520 @ 0040a520 ======

CGdiObject * __thiscall FUN_0040a520(void *this,byte param_1)

{
  FUN_00409000(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this);
  }
  return this;
}



// ====== FUN_0040a550 @ 0040a550 ======

CGdiObject * __thiscall FUN_0040a550(void *this,byte param_1)

{
  *(undefined ***)this = CBrush::vftable;
  FUN_00409000(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this);
  }
  return this;
}



// ====== FUN_0040a580 @ 0040a580 ======

CGdiObject * __thiscall FUN_0040a580(void *this,byte param_1)

{
  *(undefined ***)this = CFont::vftable;
  FUN_00409000(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this);
  }
  return this;
}



// ====== FUN_0040a5b0 @ 0040a5b0 ======

undefined4 FUN_0040a5b0(void)

{
  return 0x4135a4;
}



// ====== FUN_0040a5c0 @ 0040a5c0 ======

void __thiscall FUN_0040a5c0(void *this,int param_1,uint param_2)

{
  CWnd *pCVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = param_1;
  iVar2 = param_1;
  switch(param_2) {
  case 0:
    param_2 = 0x1000000;
    iVar4 = 0x3e9;
    iVar2 = 400;
    break;
  case 1:
    param_2 = 0x1000000;
    iVar4 = 1000;
    iVar2 = 700;
    break;
  case 2:
    param_2 = 0;
    iVar4 = 0x3ee;
    iVar2 = 400;
    break;
  case 3:
    FUN_0040a0a0(this,param_1,1000);
    iVar4 = 0;
    pCVar1 = CWnd::GetDlgItem(this,0x3ff);
    CWnd::EnableWindow(pCVar1,iVar4);
    iVar4 = 0;
    pCVar1 = CWnd::GetDlgItem(this,0x401);
    CWnd::EnableWindow(pCVar1,iVar4);
    iVar4 = 0;
    pCVar1 = CWnd::GetDlgItem(this,0x404);
    CWnd::EnableWindow(pCVar1,iVar4);
    iVar4 = 0;
    pCVar1 = CWnd::GetDlgItem(this,0x405);
    CWnd::EnableWindow(pCVar1,iVar4);
    iVar4 = 0;
    pCVar1 = CWnd::GetDlgItem(this,0x406);
    CWnd::EnableWindow(pCVar1,iVar4);
    return;
  }
  FUN_0040a0a0(this,param_1,iVar4);
  iVar4 = param_1;
  switch(param_1) {
  case 1:
    iVar4 = 0x3ff;
    break;
  case 2:
    iVar4 = 0x401;
    break;
  case 3:
    iVar4 = 0x402;
    break;
  case 4:
    iVar4 = 0x404;
    break;
  case 5:
    iVar4 = 0x405;
    break;
  case 6:
    iVar4 = 0x406;
  }
  uVar3 = param_2 >> 0x18;
  pCVar1 = CWnd::GetDlgItem(this,iVar4);
  CWnd::EnableWindow(pCVar1,uVar3);
  FUN_00409fb0(this,param_1,iVar2);
  return;
}



// ====== FUN_0040a730 @ 0040a730 ======

void __fastcall FUN_0040a730(void *param_1)

{
  void *pvVar1;
  
  pvVar1 = param_1;
  switch(*(undefined4 *)((int)param_1 + 0xb0)) {
  case 0:
    pvVar1 = (void *)0x3ea;
    break;
  case 1:
    pvVar1 = (void *)0x3eb;
    break;
  case 2:
    pvVar1 = (void *)0x3ec;
    break;
  case 3:
    pvVar1 = (void *)0x3ed;
  }
  FUN_0040a0a0(param_1,*(undefined4 *)((int)param_1 + 0xa0),pvVar1);
  if (*(int *)((int)param_1 + 0xb0) != 3) {
    *(int *)((int)param_1 + 0xb0) = *(int *)((int)param_1 + 0xb0) + 1;
    return;
  }
  *(undefined4 *)((int)param_1 + 0xb0) = 0;
  return;
}



// ====== FUN_0040a7b0 @ 0040a7b0 ======

void __fastcall FUN_0040a7b0(void *param_1)

{
  *(undefined4 *)((int)param_1 + 0xb0) = 0;
  FUN_0040a730(param_1);
  switch(*(undefined4 *)((int)param_1 + 0xa0)) {
  case 1:
    SetTimer(*(HWND *)((int)param_1 + 0x20),2,300,(TIMERPROC)0x0);
    return;
  case 3:
    SetTimer(*(HWND *)((int)param_1 + 0x20),4,300,(TIMERPROC)0x0);
    return;
  case 4:
    SetTimer(*(HWND *)((int)param_1 + 0x20),5,300,(TIMERPROC)0x0);
    return;
  case 5:
    SetTimer(*(HWND *)((int)param_1 + 0x20),6,300,(TIMERPROC)0x0);
  }
  return;
}



// ====== FUN_0040a840 @ 0040a840 ======

void __fastcall FUN_0040a840(undefined4 *param_1)

{
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



// ====== FUN_0040a870 @ 0040a870 ======

void __fastcall FUN_0040a870(undefined4 *param_1)

{
  void *_Dst;
  
  _Dst = (void *)*param_1;
  if (_Dst != (void *)param_1[1]) {
    memmove(_Dst,(void *)param_1[1],0);
    param_1[1] = _Dst;
  }
  return;
}



// ====== FUN_0040a8b0 @ 0040a8b0 ======

CDialog * __thiscall FUN_0040a8b0(void *this,CWnd *param_1)

{
  HICON pHVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00410142;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  CDialog::CDialog(this,0x66,param_1);
  *(undefined ***)this = CUserFirmUpToolDlg::vftable;
  *(undefined4 *)((int)this + 0xb8) = 0;
  *(undefined4 *)((int)this + 0xbc) = 0;
  *(undefined4 *)((int)this + 0xc0) = 0;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  CWnd::CWnd((CWnd *)((int)this + 0xd0));
  *(undefined ***)((int)this + 0xd0) = CProgressCtrl::vftable;
  *(undefined4 *)((int)this + 0x148) = 0;
  *(undefined ***)((int)this + 0x144) = CBrush::vftable;
  *(undefined4 *)((int)this + 0x158) = 0;
  *(undefined ***)((int)this + 0x154) = CFont::vftable;
  *(undefined4 *)((int)this + 0x160) = 0;
  *(undefined ***)((int)this + 0x15c) = CFont::vftable;
  local_8._0_1_ = 5;
  CImageList::CImageList((CImageList *)((int)this + 0x184));
  local_8._0_1_ = 6;
  CImageList::CImageList((CImageList *)((int)this + 0x18c));
  local_8._0_1_ = 7;
  CWnd::CWnd((CWnd *)((int)this + 0x194));
  *(undefined ***)((int)this + 0x194) = CStatic::vftable;
  local_8._0_1_ = 8;
  CWnd::CWnd((CWnd *)((int)this + 0x208));
  *(undefined ***)((int)this + 0x208) = CStatic::vftable;
  local_8._0_1_ = 9;
  CWnd::CWnd((CWnd *)((int)this + 0x27c));
  *(undefined ***)((int)this + 0x27c) = CStatic::vftable;
  local_8._0_1_ = 10;
  CWnd::CWnd((CWnd *)((int)this + 0x2f0));
  *(undefined ***)((int)this + 0x2f0) = CStatic::vftable;
  local_8 = CONCAT31(local_8._1_3_,0xb);
  CWnd::CWnd((CWnd *)((int)this + 0x364));
  *(undefined ***)((int)this + 0x364) = CStatic::vftable;
  DAT_004176fc = LoadLibraryW(L"FirmwareUpdaterImg.dll");
  if (DAT_004176fc != (HMODULE)0x0) {
    pHVar1 = LoadIconW(DAT_004176fc,(LPCWSTR)0x7d0);
    *(HICON *)((int)this + 0x168) = pHVar1;
  }
  SetThreadExecutionState(0x80000001);
  *(undefined1 *)((int)this + 0xae) = 0;
  *(undefined4 *)((int)this + 0xcc) = 0;
  *(undefined1 *)((int)this + 0x9c) = 0;
  ExceptionList = local_10;
  return this;
}



// ====== FUN_0040aa40 @ 0040aa40 ======

void __fastcall FUN_0040aa40(CDialog *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00410202;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined ***)param_1 = CUserFirmUpToolDlg::vftable;
  local_8 = 0xb;
  SetThreadExecutionState(0x80000000);
  CStatic::~CStatic((CStatic *)(param_1 + 0x364));
  local_8._0_1_ = 10;
  CStatic::~CStatic((CStatic *)(param_1 + 0x2f0));
  local_8._0_1_ = 9;
  CStatic::~CStatic((CStatic *)(param_1 + 0x27c));
  local_8._0_1_ = 8;
  CStatic::~CStatic((CStatic *)(param_1 + 0x208));
  local_8._0_1_ = 7;
  CStatic::~CStatic((CStatic *)(param_1 + 0x194));
  local_8._0_1_ = 6;
  CImageList::~CImageList((CImageList *)(param_1 + 0x18c));
  local_8._0_1_ = 5;
  CImageList::~CImageList((CImageList *)(param_1 + 0x184));
  local_8._0_1_ = 4;
  *(undefined ***)(param_1 + 0x15c) = CFont::vftable;
  FUN_00409000((CGdiObject *)(param_1 + 0x15c));
  local_8._0_1_ = 3;
  *(undefined ***)(param_1 + 0x154) = CFont::vftable;
  FUN_00409000((CGdiObject *)(param_1 + 0x154));
  local_8._0_1_ = 2;
  *(undefined ***)(param_1 + 0x144) = CBrush::vftable;
  FUN_00409000((CGdiObject *)(param_1 + 0x144));
  local_8 = CONCAT31(local_8._1_3_,1);
  CProgressCtrl::~CProgressCtrl((CProgressCtrl *)(param_1 + 0xd0));
  if (*(void **)(param_1 + 0xb8) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0xb8));
  }
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  local_8 = 0xffffffff;
  CDialog::~CDialog(param_1);
  ExceptionList = local_10;
  return;
}



// ====== FUN_0040ab90 @ 0040ab90 ======

void __thiscall FUN_0040ab90(void *this,uint param_1,undefined *param_2)

{
  void *_Dst;
  
  _Dst = *(void **)((int)this + 0xb8);
  if (_Dst != *(void **)((int)this + 0xbc)) {
    memmove(_Dst,*(void **)((int)this + 0xbc),0);
    *(void **)((int)this + 0xbc) = _Dst;
  }
  FUN_00406ef0(*(void **)((int)this + 200),param_1,(undefined4 *)((int)this + 0xb8),param_2);
  return;
}



// ====== FUN_0040abf0 @ 0040abf0 ======

undefined4 __fastcall FUN_0040abf0(int param_1)

{
  void *_Dst;
  short sVar1;
  
  _Dst = *(void **)(param_1 + 0xb8);
  if (_Dst != *(void **)(param_1 + 0xbc)) {
    memmove(_Dst,*(void **)(param_1 + 0xbc),0);
    *(void **)(param_1 + 0xbc) = _Dst;
  }
  sVar1 = FUN_00406ef0(*(void **)(param_1 + 200),7,(undefined4 *)(param_1 + 0xb8),(undefined *)0x0);
  if (((sVar1 != 4) && (sVar1 != 5)) && (sVar1 != 6)) {
    return 0;
  }
  return 1;
}



// ====== FUN_0040ac70 @ 0040ac70 ======

void __fastcall FUN_0040ac70(CDialog *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00410228;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  FUN_0040aa40(param_1 + 0x94);
  local_8 = 0xffffffff;
  CDialog::~CDialog(param_1);
  ExceptionList = local_10;
  return;
}



// ====== FUN_0040acd0 @ 0040acd0 ======

CDialog * __thiscall FUN_0040acd0(void *this,byte param_1)

{
  FUN_0040aa40(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this);
  }
  return this;
}



// ====== FUN_0040ad00 @ 0040ad00 ======

void __thiscall FUN_0040ad00(void *this,uint param_1)

{
  undefined **local_47c [37];
  CDialog local_3e8 [984];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00410271;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((param_1 & 0xfff0) == 0x10) {
    CDialog::CDialog((CDialog *)local_47c,100,(CWnd *)0x0);
    local_8 = 0;
    local_47c[0] = CAboutDlg::vftable;
    FUN_0040a8b0(local_3e8,(CWnd *)0x0);
    local_8 = 1;
    CDialog::DoModal((CDialog *)local_47c);
    local_8 = 2;
    FUN_0040aa40(local_3e8);
    local_8 = 0xffffffff;
    CDialog::~CDialog((CDialog *)local_47c);
    ExceptionList = local_10;
    return;
  }
  CWnd::Default(this);
  ExceptionList = local_10;
  return;
}



// ====== FUN_0040adc0 @ 0040adc0 ======

undefined4 __fastcall FUN_0040adc0(void *param_1)

{
  void *_Dst;
  uint uVar1;
  char cVar2;
  ushort uVar3;
  
  _Dst = *(void **)((int)param_1 + 0xb8);
  uVar1 = *(uint *)((int)param_1 + 0xa0);
  if (_Dst != *(void **)((int)param_1 + 0xbc)) {
    memmove(_Dst,*(void **)((int)param_1 + 0xbc),0);
    *(void **)((int)param_1 + 0xbc) = _Dst;
  }
  uVar3 = FUN_00406ef0(*(void **)((int)param_1 + 200),uVar1,(undefined4 *)((int)param_1 + 0xb8),
                       (undefined *)0x0);
  if (uVar3 == 1) {
    *(undefined1 *)((int)param_1 + 0x9c) = 1;
    cVar2 = FUN_00405dd0(*(undefined1 **)((int)param_1 + 200));
    if (cVar2 != '\0') {
      KillTimer(*(HWND *)((int)param_1 + 0x20),2);
    }
    return 0;
  }
  if (*(int *)((int)param_1 + 0xb4) != 0) {
    *(int *)((int)param_1 + 0xb4) = *(int *)((int)param_1 + 0xb4) + -1;
    return 1;
  }
  *(undefined1 *)((int)param_1 + 0x9c) = 0;
  cVar2 = FUN_00405dd0(*(undefined1 **)((int)param_1 + 200));
  if (cVar2 != '\0') {
    KillTimer(*(HWND *)((int)param_1 + 0x20),2);
    *(undefined4 *)((int)param_1 + 0xa0) = 0;
    FUN_0040a870((undefined4 *)((int)param_1 + 0xb8));
    FUN_0040b230(param_1,1);
    return 2;
  }
  FUN_0040b230(param_1,(uint)uVar3);
  return 2;
}



// ====== FUN_0040aed0 @ 0040aed0 ======

undefined4 __thiscall FUN_0040aed0(void *this,uint param_1)

{
  void *_Dst;
  short sVar1;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar2;
  
  _Dst = *(void **)((int)this + 0xb8);
  if (_Dst != *(void **)((int)this + 0xbc)) {
    memmove(_Dst,*(void **)((int)this + 0xbc),0);
    *(void **)((int)this + 0xbc) = _Dst;
  }
  sVar1 = FUN_00406ef0(*(void **)((int)this + 200),param_1,(undefined4 *)((int)this + 0xb8),
                       (undefined *)0x0);
  uVar2 = extraout_var;
  if (sVar1 == 1) {
    FUN_00409de0(this,(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                       )0x1);
    uVar2 = extraout_var_00;
  }
  return CONCAT22(uVar2,sVar1);
}



// ====== FUN_0040af50 @ 0040af50 ======

CDialog * __thiscall FUN_0040af50(void *this,byte param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00410228;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  FUN_0040aa40((CDialog *)((int)this + 0x94));
  local_8 = 0xffffffff;
  CDialog::~CDialog(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this);
  }
  ExceptionList = local_10;
  return this;
}



// ====== FUN_0040afc0 @ 0040afc0 ======

void __fastcall FUN_0040afc0(CWnd *param_1)

{
  uint uVar1;
  CWnd *pCVar2;
  uint uVar3;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar4;
  LPARAM lParam;
  AFX_MODULE_STATE *pAVar5;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *this;
  int iVar6;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> aCStack_1c [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> aCStack_18 [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_004102ab;
  local_10 = ExceptionList;
  uVar1 = DAT_00417200 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_14);
  iVar6 = 0;
  local_8 = 0;
  pCVar2 = CWnd::GetDlgItem(param_1,0x3f7);
  CWnd::EnableWindow(pCVar2,iVar6);
  iVar6 = 0;
  pCVar2 = CWnd::GetDlgItem(param_1,0x3f9);
  CWnd::EnableWindow(pCVar2,iVar6);
  FUN_0040a7b0(param_1);
  uVar3 = *(uint *)(param_1 + 0xa0);
  switch(uVar3) {
  case 1:
  case 4:
    pCVar4 = FUN_00405340(*(void **)(param_1 + 0xcc),aCStack_18);
    local_8._0_1_ = 1;
    FUN_00408b50(param_1,pCVar4);
    local_8 = (uint)local_8._1_3_ << 8;
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(aCStack_18);
    *(undefined4 *)(param_1 + 0xb4) = 10;
    uVar3 = FUN_0040adc0(param_1);
    if ((uVar3 & 0xffff) == 0) {
      FUN_0040cec0(param_1);
    }
    else if ((uVar3 & 0xffff) == 1) {
      SetTimer(*(HWND *)(param_1 + 0x20),1,3000,(TIMERPROC)0x0);
    }
    else {
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      Format(local_14,(wchar_t *)local_14);
      pAVar5 = AfxGetModuleState();
      FUN_00405970(*(void **)(*(int *)(pAVar5 + 4) + 0xb8),local_14);
    }
    goto code_r0x0040b1f9;
  case 2:
    FUN_0040aed0(param_1,uVar3);
    break;
  case 3:
    FUN_0040ab90(param_1,uVar3,(undefined *)0x0);
    if (param_1[0xae] == (CWnd)0x1) {
      *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + 1;
    }
    break;
  case 5:
    pCVar4 = FUN_00405410(*(void **)(param_1 + 0xcc),aCStack_1c);
    local_8._0_1_ = 2;
    FUN_00408b50(param_1,pCVar4);
    local_8 = (uint)local_8._1_3_ << 8;
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(aCStack_1c);
    lParam = FUN_00405db0(*(int *)(param_1 + 200));
    *(undefined4 *)(param_1 + 0xa4) = 0;
    *(LPARAM *)(param_1 + 0xa8) = lParam;
    SendMessageW(*(HWND *)(param_1 + 0xf0),0x406,0,lParam);
    SendMessageW(*(HWND *)(param_1 + 0xf0),0x402,0,0);
    SendMessageW(*(HWND *)(param_1 + 0xf0),0x409,0,0xff00);
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::Format
              (this,(wchar_t *)local_14);
    pAVar5 = AfxGetModuleState();
    FUN_00405970(*(void **)(*(int *)(pAVar5 + 4) + 0xb8),local_14);
    PostMessageW(*(HWND *)(param_1 + 0x20),DAT_00417708,2,0);
    goto code_r0x0040b1f9;
  default:
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::Format
              (local_14,(wchar_t *)local_14);
    pAVar5 = AfxGetModuleState();
    FUN_00405970(*(void **)(*(int *)(pAVar5 + 4) + 0xb8),local_14);
    uVar1 = 2;
  }
  FUN_0040b230(param_1,uVar1);
code_r0x0040b1f9:
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_14);
  ExceptionList = local_10;
  return;
}



// ====== FUN_0040b230 @ 0040b230 ======

void __thiscall FUN_0040b230(void *this,uint param_1)

{
  void *_Dst;
  char cVar1;
  undefined1 uVar2;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar3;
  wchar_t *pwVar4;
  CWnd *pCVar5;
  undefined4 uVar6;
  LRESULT LVar7;
  AFX_MODULE_STATE *pAVar8;
  WPARAM WVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_28 [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_24 [4];
  int local_20;
  int local_1c;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_18 [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00410357;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_20 = 1;
  FUN_00409f20((int)this);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_14);
  WVar9 = 0;
  local_8 = 0;
  if (*(int *)((int)this + 0xb8) == *(int *)((int)this + 0xbc)) {
    cVar1 = FUN_00405dd0(*(undefined1 **)((int)this + 200));
    if (cVar1 == '\0') {
      pCVar3 = FUN_004096d0(this,(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                                  *)&local_1c,(wchar_t)param_1);
      local_8._0_1_ = 3;
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      operator=(local_14,pCVar3);
      local_8 = (uint)local_8._1_3_ << 8;
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                  *)&local_1c);
    }
    else {
      uVar11 = *(undefined4 *)((int)this + 0xa0);
      *(undefined4 *)((int)this + 0xa0) = 0;
      pCVar3 = FUN_004096d0(this,(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                                  *)&local_1c,L'\x01');
      local_8._0_1_ = 2;
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      operator=(local_14,pCVar3);
      local_8 = (uint)local_8._1_3_ << 8;
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                  *)&local_1c);
      *(undefined4 *)((int)this + 0xa0) = uVar11;
    }
  }
  else {
    uVar10 = 0;
    if (*(int *)((int)this + 0xbc) - *(int *)((int)this + 0xb8) >> 2 != 0) {
      do {
        pCVar3 = FUN_00409990(this,(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                                    *)&local_1c,*(ushort *)(*(int *)((int)this + 0xb8) + uVar10 * 4)
                             );
        local_8._0_1_ = 1;
        ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
        operator+=(local_14,(CSimpleStringT<wchar_t,1> *)pCVar3);
        local_8 = (uint)local_8._1_3_ << 8;
        ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
        ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                  ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                    *)&local_1c);
        uVar10 = uVar10 + 1;
      } while (uVar10 < (uint)(*(int *)((int)this + 0xbc) - *(int *)((int)this + 0xb8) >> 2));
    }
    _Dst = *(void **)((int)this + 0xb8);
    if (_Dst != *(void **)((int)this + 0xbc)) {
      local_1c = 0;
      memmove(_Dst,*(void **)((int)this + 0xbc),0);
      *(int *)((int)this + 0xbc) = local_1c + (int)_Dst;
    }
  }
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            (local_18,local_14);
  local_8._0_1_ = 4;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::Replace
            (local_18,L"\\n",L"\r\n");
  pwVar4 = ATL::CSimpleStringT<wchar_t,1>::operator_wchar_t_const_
                     ((CSimpleStringT<wchar_t,1> *)local_18);
  pCVar5 = CWnd::GetDlgItem(this,0x400);
  CWnd::SetWindowTextW(pCVar5,pwVar4);
  local_8._0_1_ = 0;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_18);
  switch(param_1 & 0xffff) {
  case 1:
    break;
  case 2:
    cVar1 = FUN_00405dd0(*(undefined1 **)((int)this + 200));
    if (cVar1 == '\0') {
      FUN_0040a0a0(this,*(undefined4 *)((int)this + 0xa0),1000);
      iVar14 = 0;
      pCVar5 = CWnd::GetDlgItem(this,0x3ff);
      CWnd::EnableWindow(pCVar5,iVar14);
      iVar14 = 0;
      pCVar5 = CWnd::GetDlgItem(this,0x401);
      CWnd::EnableWindow(pCVar5,iVar14);
      iVar14 = 0;
      pCVar5 = CWnd::GetDlgItem(this,0x404);
      CWnd::EnableWindow(pCVar5,iVar14);
      iVar14 = 0;
      pCVar5 = CWnd::GetDlgItem(this,0x405);
      CWnd::EnableWindow(pCVar5,iVar14);
      iVar14 = 0;
      pCVar5 = CWnd::GetDlgItem(this,0x406);
      CWnd::EnableWindow(pCVar5,iVar14);
      FUN_00405d20(*(int *)((int)this + 200));
      iVar14 = 0;
    }
    else {
      *(undefined4 *)((int)this + 0xa0) = 1;
      FUN_0040a0a0(this,1,1000);
      iVar14 = 1;
      pCVar5 = CWnd::GetDlgItem(this,0x3ff);
      CWnd::EnableWindow(pCVar5,iVar14);
      pCVar5 = CWnd::GetDlgItem(this,0x3ff);
      if (this != (void *)0xfffffea4) {
        WVar9 = *(WPARAM *)((int)this + 0x160);
      }
      SendMessageW(*(HWND *)(pCVar5 + 0x20),0x30,WVar9,1);
      iVar14 = 1;
    }
    pCVar5 = CWnd::GetDlgItem(this,0x3f7);
    CWnd::EnableWindow(pCVar5,iVar14);
    iVar14 = 1;
    pCVar5 = CWnd::GetDlgItem(this,0x3f9);
    CWnd::EnableWindow(pCVar5,iVar14);
    if (*(int *)((int)this + 0xa0) == 1) {
      KillTimer(*(HWND *)((int)this + 0x20),2);
    }
    goto LAB_0040bc58;
  case 3:
    FUN_00405d20(*(int *)((int)this + 200));
    iVar14 = *(int *)((int)this + 0xa0);
    if (iVar14 < 4) {
      if (iVar14 == 1) {
        KillTimer(*(HWND *)((int)this + 0x20),2);
      }
      *(undefined4 *)((int)this + 0xa0) = 0;
      FUN_0040a0a0(this,2,0x3ee);
      iVar14 = 0;
      pCVar5 = CWnd::GetDlgItem(this,0x401);
      CWnd::EnableWindow(pCVar5,iVar14);
      pCVar5 = CWnd::GetDlgItem(this,0x401);
      if (this == (void *)0xfffffeac) {
        WVar9 = 0;
      }
      else {
        WVar9 = *(WPARAM *)((int)this + 0x158);
      }
      SendMessageW(*(HWND *)(pCVar5 + 0x20),0x30,WVar9,1);
      uVar2 = FUN_00405d70(*(int *)((int)this + 200));
      iVar14 = 0;
      *(undefined1 *)((int)this + 0xad) = uVar2;
      pCVar5 = CWnd::GetDlgItem(this,0x411);
      CWnd::ShowWindow(pCVar5,iVar14);
      iVar14 = 0;
      pCVar5 = CWnd::GetDlgItem(this,0x412);
      CWnd::ShowWindow(pCVar5,iVar14);
      InvalidateRect(*(HWND *)((int)this + 0x20),(RECT *)0x0,1);
    }
    else if (*(char *)((int)this + 0xae) == '\x01') {
      *(undefined4 *)((int)this + 0xa0) = 0;
      pCVar3 = FUN_00403fa0(*(void **)((int)this + 0xcc),local_24);
      local_8._0_1_ = 7;
      pwVar4 = ATL::CSimpleStringT<wchar_t,1>::operator_wchar_t_const_
                         ((CSimpleStringT<wchar_t,1> *)pCVar3);
      pCVar5 = CWnd::GetDlgItem(this,0x3f7);
      CWnd::SetWindowTextW(pCVar5,pwVar4);
      local_8._0_1_ = 0;
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_24);
      FUN_0040a0a0(this,2,0x3ee);
      iVar14 = 0;
      pCVar5 = CWnd::GetDlgItem(this,0x401);
      CWnd::EnableWindow(pCVar5,iVar14);
      pCVar5 = CWnd::GetDlgItem(this,0x401);
      if (this == (void *)0xfffffeac) {
        WVar9 = 0;
      }
      else {
        WVar9 = *(WPARAM *)((int)this + 0x158);
      }
      SendMessageW(*(HWND *)(pCVar5 + 0x20),0x30,WVar9,1);
      if (*(HICON *)((int)this + 0x17c) != (HICON)0x0) {
        DestroyIcon(*(HICON *)((int)this + 0x17c));
      }
      uVar6 = FUN_00408ad0(0x3ee);
      uVar11 = *(undefined4 *)((int)this + 0x188);
      uVar12 = 0;
      pAVar8 = AfxGetModuleState();
      WVar9 = FUN_00408f00((void *)**(undefined4 **)(pAVar8 + 0x94),uVar11,uVar6,uVar12);
      *(WPARAM *)((int)this + 0x17c) = WVar9;
      if (WVar9 == 0) {
        ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
        CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                  (local_18,L"ExtractIcon Error");
        local_8 = CONCAT31(local_8._1_3_,0xe);
        pAVar8 = AfxGetModuleState();
        FUN_00405970(*(void **)(*(int *)(pAVar8 + 4) + 0xb8),local_18);
        pCVar3 = local_18;
LAB_0040b730:
        local_8._0_1_ = 0;
        ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
        ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(pCVar3);
      }
      else {
        LVar7 = SendMessageW(*(HWND *)((int)this + 0x310),0x170,WVar9,0);
        if (LVar7 == 0) {
          ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
          CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                    ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                      *)&local_1c,L"Update_Exec SetIcon Error");
          local_8 = CONCAT31(local_8._1_3_,0xf);
          pAVar8 = AfxGetModuleState();
          FUN_00405970(*(void **)(*(int *)(pAVar8 + 4) + 0xb8),
                       (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                        *)&local_1c);
          pCVar3 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                    *)&local_1c;
          goto LAB_0040b730;
        }
      }
      iVar14 = 0;
      pCVar5 = CWnd::GetDlgItem(this,0x405);
      CWnd::EnableWindow(pCVar5,iVar14);
      pCVar5 = CWnd::GetDlgItem(this,0x405);
      if (this == (void *)0xfffffeac) {
        WVar9 = 0;
      }
      else {
        WVar9 = *(WPARAM *)((int)this + 0x158);
      }
      SendMessageW(*(HWND *)(pCVar5 + 0x20),0x30,WVar9,1);
      FUN_00409de0(this,(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                         )0x0);
    }
    else {
      if (4 < iVar14) {
        *(undefined1 *)((int)this + 0x9c) = 0;
        KillTimer(*(HWND *)((int)this + 0x20),2);
      }
      *(undefined4 *)((int)this + 0xa0) = 3;
      if (*(HICON *)((int)this + 0x17c) != (HICON)0x0) {
        DestroyIcon(*(HICON *)((int)this + 0x17c));
      }
      uVar6 = FUN_00408ad0(0x3ee);
      uVar11 = *(undefined4 *)((int)this + 0x188);
      uVar12 = 0;
      pAVar8 = AfxGetModuleState();
      WVar9 = FUN_00408f00((void *)**(undefined4 **)(pAVar8 + 0x94),uVar11,uVar6,uVar12);
      *(WPARAM *)((int)this + 0x17c) = WVar9;
      if (WVar9 == 0) {
        ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
        CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                  ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                    *)&local_1c,L"ExtractIcon Error");
        local_8 = CONCAT31(local_8._1_3_,0x18);
        pAVar8 = AfxGetModuleState();
        FUN_00405970(*(void **)(*(int *)(pAVar8 + 4) + 0xb8),
                     (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                      *)&local_1c);
        pCVar3 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                  *)&local_1c;
LAB_0040b855:
        local_8._0_1_ = 0;
        ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
        ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(pCVar3);
      }
      else {
        LVar7 = SendMessageW(*(HWND *)((int)this + 0x310),0x170,WVar9,0);
        if (LVar7 == 0) {
          ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
          CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                    (local_18,L"Update_Exec SetIcon Error");
          local_8 = CONCAT31(local_8._1_3_,0x19);
          pAVar8 = AfxGetModuleState();
          FUN_00405970(*(void **)(*(int *)(pAVar8 + 4) + 0xb8),local_18);
          pCVar3 = local_18;
          goto LAB_0040b855;
        }
      }
      iVar14 = 0;
      pCVar5 = CWnd::GetDlgItem(this,0x405);
      CWnd::EnableWindow(pCVar5,iVar14);
      pCVar5 = CWnd::GetDlgItem(this,0x405);
      if (this == (void *)0xfffffeac) {
        WVar9 = 0;
      }
      else {
        WVar9 = *(WPARAM *)((int)this + 0x158);
      }
      SendMessageW(*(HWND *)(pCVar5 + 0x20),0x30,WVar9,1);
      pCVar3 = FUN_00403fa0(*(void **)((int)this + 0xcc),local_28);
      local_8._0_1_ = 0x1c;
      pwVar4 = ATL::CSimpleStringT<wchar_t,1>::operator_wchar_t_const_
                         ((CSimpleStringT<wchar_t,1> *)pCVar3);
      pCVar5 = CWnd::GetDlgItem(this,0x3f7);
      CWnd::SetWindowTextW(pCVar5,pwVar4);
      local_8._0_1_ = 0;
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_28);
      local_20 = 0;
    }
    break;
  default:
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )&param_1);
    local_8._0_1_ = 0x1d;
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::Format
              ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )&param_1,(wchar_t *)&param_1);
    pAVar8 = AfxGetModuleState();
    goto LAB_0040bc38;
  case 5:
    *(undefined4 *)((int)this + 0xa0) = 2;
    FUN_0040a0a0(this,1,0x3e9);
    iVar14 = 1;
    pCVar5 = CWnd::GetDlgItem(this,0x3ff);
    CWnd::EnableWindow(pCVar5,iVar14);
    pCVar5 = CWnd::GetDlgItem(this,0x3ff);
    if (this == (void *)0xfffffeac) {
      WVar9 = 0;
    }
    else {
      WVar9 = *(WPARAM *)((int)this + 0x158);
    }
    SendMessageW(*(HWND *)(pCVar5 + 0x20),0x30,WVar9,1);
    break;
  case 6:
    *(undefined4 *)((int)this + 0xa0) = 4;
    FUN_0040a0a0(this,1,0x3e9);
    iVar14 = 1;
    pCVar5 = CWnd::GetDlgItem(this,0x3ff);
    CWnd::EnableWindow(pCVar5,iVar14);
    pCVar5 = CWnd::GetDlgItem(this,0x3ff);
    if (this == (void *)0xfffffeac) {
      WVar9 = 0;
    }
    else {
      WVar9 = *(WPARAM *)((int)this + 0x158);
    }
    SendMessageW(*(HWND *)(pCVar5 + 0x20),0x30,WVar9,1);
    FUN_0040a0a0(this,2,0x3e9);
    iVar14 = 1;
    pCVar5 = CWnd::GetDlgItem(this,0x401);
    CWnd::EnableWindow(pCVar5,iVar14);
    pCVar5 = CWnd::GetDlgItem(this,0x401);
    if (this == (void *)0xfffffeac) {
      SendMessageW(*(HWND *)(pCVar5 + 0x20),0x30,0,1);
    }
    else {
      SendMessageW(*(HWND *)(pCVar5 + 0x20),0x30,*(WPARAM *)((int)this + 0x158),1);
    }
    goto LAB_0040bc58;
  }
  switch(*(undefined4 *)((int)this + 0xa0)) {
  case 0:
    *(undefined1 *)((int)this + 0xae) = *(undefined1 *)(*(int *)((int)this + 200) + 0x8d);
    uVar10 = 1;
    break;
  case 1:
    uVar10 = 0;
    break;
  case 2:
    uVar10 = 1;
    iVar14 = 2;
    goto LAB_0040b963;
  case 3:
    FUN_0040a5c0(this,2,0);
    FUN_0040a5c0(this,4,1);
    iVar14 = 1;
    pCVar5 = CWnd::GetDlgItem(this,0x3f7);
    CWnd::EnableWindow(pCVar5,iVar14);
    iVar13 = 0;
    goto LAB_0040ba33;
  case 4:
    FUN_0040a5c0(this,4,0);
    FUN_0040a5c0(this,2,0);
    FUN_0040a5c0(this,5,1);
    pCVar3 = FUN_00404080(*(void **)((int)this + 0xcc),local_28);
    local_8._0_1_ = 0x1e;
    pwVar4 = ATL::CSimpleStringT<wchar_t,1>::operator_wchar_t_const_
                       ((CSimpleStringT<wchar_t,1> *)pCVar3);
    pCVar5 = CWnd::GetDlgItem(this,0x3f7);
    CWnd::SetWindowTextW(pCVar5,pwVar4);
    local_8._0_1_ = 0;
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_28);
    iVar13 = 0;
    iVar14 = 0x3f7;
    goto LAB_0040ba38;
  case 5:
    FUN_0040a5c0(this,5,0);
    FUN_0040a5c0(this,6,1);
    goto LAB_0040ba31;
  case 6:
    goto switchD_0040b946_caseD_6;
  default:
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )&param_1);
    local_8._0_1_ = 0x1f;
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::Format
              (*(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                 **)((int)this + 0xa0),(wchar_t *)&param_1);
    pAVar8 = AfxGetModuleState();
LAB_0040bc38:
    FUN_00405970(*(void **)(*(int *)(pAVar8 + 4) + 0xb8),
                 (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                  *)&param_1);
    FUN_0040b230(this,2);
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )&param_1);
    goto LAB_0040bc58;
  }
  iVar14 = 1;
LAB_0040b963:
  FUN_0040a5c0(this,iVar14,uVar10);
  iVar14 = 1;
  pCVar5 = CWnd::GetDlgItem(this,0x3f7);
  CWnd::EnableWindow(pCVar5,iVar14);
LAB_0040ba31:
  iVar13 = 1;
LAB_0040ba33:
  iVar14 = 0x3f9;
LAB_0040ba38:
  pCVar5 = CWnd::GetDlgItem(this,iVar14);
  CWnd::EnableWindow(pCVar5,iVar13);
switchD_0040b946_caseD_6:
  *(int *)((int)this + 0xa0) = *(int *)((int)this + 0xa0) + 1;
  if ((*(int *)((int)this + 0xa0) == 2) && (*(char *)((int)this + 0x9c) != '\0')) {
    FUN_0040afc0(this);
  }
  if ((*(int *)((int)this + 0xa0) == 5) && (local_20 != 0)) {
    FUN_0040a7b0(this);
    SetTimer(*(HWND *)((int)this + 0x20),7,300,(TIMERPROC)0x0);
  }
  if (((*(int *)((int)this + 0xa0) == 4) && (*(char *)((int)this + 0x9c) != '\0')) &&
     (iVar14 = FUN_0040abf0((int)this), iVar14 == 0)) {
    *(undefined4 *)((int)this + 0xb4) = 10;
    pCVar3 = FUN_004044a0(*(void **)((int)this + 0xcc),
                          (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                           *)&param_1);
    local_8._0_1_ = 0x20;
    FUN_00408b50(this,pCVar3);
    local_8._0_1_ = 0;
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )&param_1);
    iVar14 = 0;
    pCVar5 = CWnd::GetDlgItem(this,0x3f7);
    CWnd::EnableWindow(pCVar5,iVar14);
    iVar14 = 0;
    pCVar5 = CWnd::GetDlgItem(this,0x3f9);
    CWnd::EnableWindow(pCVar5,iVar14);
    SetTimer(*(HWND *)((int)this + 0x20),8,3000,(TIMERPROC)0x0);
    FUN_0040a7b0(this);
  }
LAB_0040bc58:
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_14);
  ExceptionList = local_10;
  return;
}



// ====== FUN_0040bcb0 @ 0040bcb0 ======

undefined4 __fastcall FUN_0040bcb0(CWnd *param_1)

{
  void *_Dst;
  ushort uVar1;
  undefined4 uVar2;
  AFX_MODULE_STATE *pAVar3;
  uint uVar4;
  CWnd *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00410529;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  _Dst = *(void **)(param_1 + 0xb8);
  local_14 = param_1;
  if (_Dst != *(void **)(param_1 + 0xbc)) {
    local_14 = (CWnd *)0x0;
    memmove(_Dst,*(void **)(param_1 + 0xbc),0);
    *(CWnd **)(param_1 + 0xbc) = local_14 + (int)_Dst;
  }
  uVar1 = FUN_00406ef0(*(void **)(param_1 + 200),9,param_1 + 0xb8,(undefined *)0x0);
  if (uVar1 == 1) {
    uVar2 = FUN_00409de0(param_1,(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                                  )0x1);
    ExceptionList = local_10;
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &local_14,L"Get Update Info NG");
  local_8 = 0;
  pAVar3 = AfxGetModuleState();
  FUN_00405970(*(void **)(*(int *)(pAVar3 + 4) + 0xb8),
               (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )&local_14);
  local_8 = 0xffffffff;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &local_14);
  uVar4 = FUN_0040b230(param_1,(uint)uVar1);
  ExceptionList = local_10;
  return uVar4 & 0xffffff00;
}



// ====== FUN_0040bdb0 @ 0040bdb0 ======

void __fastcall FUN_0040bdb0(CDialog *param_1)

{
  char cVar1;
  bool bVar2;
  ushort uVar3;
  undefined1 *puVar4;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar5;
  wchar_t *pwVar6;
  HMENU pHVar7;
  CMenu *pCVar8;
  AFX_MODULE_STATE *pAVar9;
  CSimpleStringT<wchar_t,1> *this;
  int iVar10;
  CWnd *pCVar11;
  HBITMAP pHVar12;
  CGdiObject *pCVar13;
  undefined4 uVar14;
  WPARAM wParam;
  LRESULT LVar15;
  void *pvVar16;
  HFONT pHVar17;
  HBRUSH pHVar18;
  BOOL BVar19;
  HWND pHVar20;
  code *pcVar21;
  tagRECT *ptVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  uint uVar25;
  uint uVar26;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_2a4 [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_2a0 [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_29c [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_298 [7];
  char local_291;
  int local_290;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *local_28c;
  LOGFONTW local_288;
  tagRECT local_22c;
  WCHAR local_21c [260];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_004104ee;
  local_10 = ExceptionList;
  local_14 = DAT_00417200 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  CDialog::OnInitDialog(param_1);
  local_28c = operator_new(0x90);
  local_8 = 0;
  if (local_28c ==
      (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)0x0) {
    puVar4 = (undefined1 *)0x0;
  }
  else {
    puVar4 = FUN_00405be0(local_28c);
  }
  local_8 = 0xffffffff;
  *(undefined1 **)(param_1 + 200) = puVar4;
  local_28c = operator_new(4);
  local_8 = 1;
  if (local_28c ==
      (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)0x0) {
    pCVar5 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             0x0;
  }
  else {
    pCVar5 = FUN_00402750(local_28c);
  }
  local_8 = 0xffffffff;
  *(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> **)
   (param_1 + 0xcc) = pCVar5;
  cVar1 = FUN_00402b80(pCVar5);
  if (cVar1 == '\0') {
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )&local_290);
    local_8 = 2;
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    LoadStringW((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                 *)&local_290,0x66);
    uVar26 = 0;
    uVar25 = 0x10;
    pwVar6 = ATL::CSimpleStringT<wchar_t,1>::operator_wchar_t_const_
                       ((CSimpleStringT<wchar_t,1> *)&local_290);
    AfxMessageBox(pwVar6,uVar25,uVar26);
    CDialog::EndDialog(param_1,0);
    local_8 = 0xffffffff;
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )&local_290);
  }
  pCVar5 = FUN_004054e0(*(void **)(param_1 + 0xcc),
                        (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                         *)&local_28c);
  local_8 = 3;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::operator=
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &DAT_00417704,pCVar5);
  local_8 = 0xffffffff;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &local_28c);
  bVar2 = ATL::CSimpleStringT<wchar_t,1>::IsEmpty((CSimpleStringT<wchar_t,1> *)&DAT_00417704);
  if (bVar2) {
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    LoadStringW((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                 *)&DAT_00417704,0x67);
  }
  pHVar7 = GetSystemMenu(*(HWND *)(param_1 + 0x20),0);
  pCVar8 = CMenu::FromHandle(pHVar7);
  if (pCVar8 != (CMenu *)0x0) {
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )&local_290);
    local_8 = 4;
    pCVar5 = FUN_004055b0(*(void **)(param_1 + 0xcc),
                          (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                           *)&local_28c);
    local_8 = CONCAT31(local_8._1_3_,5);
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    operator=((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
              &local_290,pCVar5);
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )&local_28c);
    bVar2 = ATL::CSimpleStringT<wchar_t,1>::IsEmpty((CSimpleStringT<wchar_t,1> *)&local_290);
    if (!bVar2) {
      AppendMenuW(*(HMENU *)(pCVar8 + 4),0x800,0,(LPCWSTR)0x0);
      pwVar6 = ATL::CSimpleStringT<wchar_t,1>::operator_wchar_t_const_
                         ((CSimpleStringT<wchar_t,1> *)&local_290);
      AppendMenuW(*(HMENU *)(pCVar8 + 4),0,0x10,pwVar6);
    }
    local_8 = 0xffffffff;
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )&local_290);
  }
  SendMessageW(*(HWND *)(param_1 + 0x20),0x80,1,*(LPARAM *)(param_1 + 0x168));
  SendMessageW(*(HWND *)(param_1 + 0x20),0x80,0,*(LPARAM *)(param_1 + 0x168));
  pAVar9 = AfxGetModuleState();
  GetModuleFileNameW(*(HMODULE *)(pAVar9 + 8),local_21c,0x208);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            (local_298,local_21c);
  local_8 = 6;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ReverseFind(local_298,L'\\');
  this = (CSimpleStringT<wchar_t,1> *)
         ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
         Left(local_298,(int)&local_28c);
  pwVar6 = ATL::CSimpleStringT<wchar_t,1>::operator_wchar_t_const_(this);
  SetCurrentDirectoryW(pwVar6);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &local_28c);
  pCVar5 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
           ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
           Left(local_298,(int)&local_28c);
  local_8._0_1_ = 7;
  pAVar9 = AfxGetModuleState();
  FUN_00405970(*(void **)(*(int *)(pAVar9 + 4) + 0xb8),pCVar5);
  local_8._0_1_ = 6;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &local_28c);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_29c,L"");
  local_8._0_1_ = 8;
  CWnd::GetWindowTextW((CWnd *)param_1,local_29c);
  FUN_00408be0(local_2a4);
  local_8._0_1_ = 9;
  iVar10 = ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
           Compare(local_2a4,L"");
  if (iVar10 != 0) {
    pCVar5 = FUN_00402860((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                           *)&local_28c,L" ",local_2a4);
    local_8._0_1_ = 10;
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    operator+=(local_29c,(CSimpleStringT<wchar_t,1> *)pCVar5);
    local_8._0_1_ = 9;
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )&local_28c);
    pwVar6 = ATL::CSimpleStringT<wchar_t,1>::operator_wchar_t_const_
                       ((CSimpleStringT<wchar_t,1> *)local_29c);
    CWnd::SetWindowTextW((CWnd *)param_1,pwVar6);
  }
  pCVar5 = FUN_00403920(*(void **)(param_1 + 0xcc),
                        (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                         *)&local_28c);
  local_8._0_1_ = 0xb;
  pwVar6 = ATL::CSimpleStringT<wchar_t,1>::operator_wchar_t_const_
                     ((CSimpleStringT<wchar_t,1> *)pCVar5);
  pCVar11 = CWnd::GetDlgItem((CWnd *)param_1,0x3ff);
  CWnd::SetWindowTextW(pCVar11,pwVar6);
  local_8._0_1_ = 9;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &local_28c);
  pCVar5 = FUN_004039f0(*(void **)(param_1 + 0xcc),
                        (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                         *)&local_28c);
  local_8._0_1_ = 0xc;
  pwVar6 = ATL::CSimpleStringT<wchar_t,1>::operator_wchar_t_const_
                     ((CSimpleStringT<wchar_t,1> *)pCVar5);
  pCVar11 = CWnd::GetDlgItem((CWnd *)param_1,0x401);
  CWnd::SetWindowTextW(pCVar11,pwVar6);
  local_8._0_1_ = 9;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &local_28c);
  pCVar5 = FUN_00403ac0(*(void **)(param_1 + 0xcc),
                        (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                         *)&local_28c);
  local_8._0_1_ = 0xd;
  pwVar6 = ATL::CSimpleStringT<wchar_t,1>::operator_wchar_t_const_
                     ((CSimpleStringT<wchar_t,1> *)pCVar5);
  pCVar11 = CWnd::GetDlgItem((CWnd *)param_1,0x404);
  CWnd::SetWindowTextW(pCVar11,pwVar6);
  local_8._0_1_ = 9;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &local_28c);
  pCVar5 = FUN_00403b90(*(void **)(param_1 + 0xcc),
                        (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                         *)&local_28c);
  local_8._0_1_ = 0xe;
  pwVar6 = ATL::CSimpleStringT<wchar_t,1>::operator_wchar_t_const_
                     ((CSimpleStringT<wchar_t,1> *)pCVar5);
  pCVar11 = CWnd::GetDlgItem((CWnd *)param_1,0x405);
  CWnd::SetWindowTextW(pCVar11,pwVar6);
  local_8._0_1_ = 9;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &local_28c);
  pCVar5 = FUN_00403c60(*(void **)(param_1 + 0xcc),
                        (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                         *)&local_28c);
  local_8._0_1_ = 0xf;
  pwVar6 = ATL::CSimpleStringT<wchar_t,1>::operator_wchar_t_const_
                     ((CSimpleStringT<wchar_t,1> *)pCVar5);
  pCVar11 = CWnd::GetDlgItem((CWnd *)param_1,0x406);
  CWnd::SetWindowTextW(pCVar11,pwVar6);
  local_8._0_1_ = 9;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &local_28c);
  pCVar5 = FUN_00403850(*(void **)(param_1 + 0xcc),
                        (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                         *)&local_28c);
  local_8._0_1_ = 0x10;
  pwVar6 = ATL::CSimpleStringT<wchar_t,1>::operator_wchar_t_const_
                     ((CSimpleStringT<wchar_t,1> *)pCVar5);
  pCVar11 = CWnd::GetDlgItem((CWnd *)param_1,0x3ec);
  CWnd::SetWindowTextW(pCVar11,pwVar6);
  local_8._0_1_ = 9;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &local_28c);
  pCVar5 = FUN_00403d30(*(void **)(param_1 + 0xcc),
                        (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                         *)&local_28c);
  local_8._0_1_ = 0x11;
  pwVar6 = ATL::CSimpleStringT<wchar_t,1>::operator_wchar_t_const_
                     ((CSimpleStringT<wchar_t,1> *)pCVar5);
  pCVar11 = CWnd::GetDlgItem((CWnd *)param_1,0x40f);
  CWnd::SetWindowTextW(pCVar11,pwVar6);
  local_8._0_1_ = 9;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &local_28c);
  pCVar5 = FUN_00403e00(*(void **)(param_1 + 0xcc),
                        (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                         *)&local_28c);
  local_8._0_1_ = 0x12;
  pwVar6 = ATL::CSimpleStringT<wchar_t,1>::operator_wchar_t_const_
                     ((CSimpleStringT<wchar_t,1> *)pCVar5);
  pCVar11 = CWnd::GetDlgItem((CWnd *)param_1,0x415);
  CWnd::SetWindowTextW(pCVar11,pwVar6);
  local_8._0_1_ = 9;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &local_28c);
  pCVar5 = FUN_00403ed0(*(void **)(param_1 + 0xcc),
                        (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                         *)&local_28c);
  local_8._0_1_ = 0x13;
  pwVar6 = ATL::CSimpleStringT<wchar_t,1>::operator_wchar_t_const_
                     ((CSimpleStringT<wchar_t,1> *)pCVar5);
  pCVar11 = CWnd::GetDlgItem((CWnd *)param_1,0x414);
  CWnd::SetWindowTextW(pCVar11,pwVar6);
  local_8._0_1_ = 9;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &local_28c);
  pCVar5 = FUN_00403fa0(*(void **)(param_1 + 0xcc),
                        (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                         *)&local_28c);
  local_8._0_1_ = 0x14;
  pwVar6 = ATL::CSimpleStringT<wchar_t,1>::operator_wchar_t_const_
                     ((CSimpleStringT<wchar_t,1> *)pCVar5);
  pCVar11 = CWnd::GetDlgItem((CWnd *)param_1,0x3f7);
  CWnd::SetWindowTextW(pCVar11,pwVar6);
  local_8._0_1_ = 9;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &local_28c);
  pCVar5 = FUN_00404160(*(void **)(param_1 + 0xcc),
                        (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                         *)&local_28c);
  local_8._0_1_ = 0x15;
  pwVar6 = ATL::CSimpleStringT<wchar_t,1>::operator_wchar_t_const_
                     ((CSimpleStringT<wchar_t,1> *)pCVar5);
  pCVar11 = CWnd::GetDlgItem((CWnd *)param_1,0x3f9);
  CWnd::SetWindowTextW(pCVar11,pwVar6);
  local_8 = CONCAT31(local_8._1_3_,9);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &local_28c);
  CImageList::Create((CImageList *)(param_1 + 0x184),0x10,0x10,0x19,0,7);
  *(undefined4 *)(param_1 + 0x16c) = 0;
  *(undefined4 *)(param_1 + 0x170) = 0;
  *(undefined4 *)(param_1 + 0x174) = 0;
  *(undefined4 *)(param_1 + 0x178) = 0;
  *(undefined4 *)(param_1 + 0x17c) = 0;
  *(undefined4 *)(param_1 + 0x180) = 0;
  pHVar12 = LoadBitmapW(DAT_004176fc,(LPCWSTR)0x3ea);
  pCVar13 = CGdiObject::FromHandle(pHVar12);
  if (pCVar13 == (CGdiObject *)0x0) {
    uVar14 = 0;
  }
  else {
    uVar14 = *(undefined4 *)(pCVar13 + 4);
  }
  uVar23 = *(undefined4 *)(param_1 + 0x188);
  uVar24 = 0;
  pAVar9 = AfxGetModuleState();
  FUN_00408d90((void *)**(undefined4 **)(pAVar9 + 0x94),uVar23,uVar14,uVar24);
  pHVar12 = LoadBitmapW(DAT_004176fc,(LPCWSTR)0x3eb);
  pCVar13 = CGdiObject::FromHandle(pHVar12);
  if (pCVar13 == (CGdiObject *)0x0) {
    uVar14 = 0;
  }
  else {
    uVar14 = *(undefined4 *)(pCVar13 + 4);
  }
  uVar23 = *(undefined4 *)(param_1 + 0x188);
  uVar24 = 0;
  pAVar9 = AfxGetModuleState();
  FUN_00408d90((void *)**(undefined4 **)(pAVar9 + 0x94),uVar23,uVar14,uVar24);
  pHVar12 = LoadBitmapW(DAT_004176fc,(LPCWSTR)0x3ec);
  pCVar13 = CGdiObject::FromHandle(pHVar12);
  if (pCVar13 == (CGdiObject *)0x0) {
    uVar14 = 0;
  }
  else {
    uVar14 = *(undefined4 *)(pCVar13 + 4);
  }
  uVar23 = *(undefined4 *)(param_1 + 0x188);
  uVar24 = 0;
  pAVar9 = AfxGetModuleState();
  FUN_00408d90((void *)**(undefined4 **)(pAVar9 + 0x94),uVar23,uVar14,uVar24);
  pHVar12 = LoadBitmapW(DAT_004176fc,(LPCWSTR)0x3ed);
  pCVar13 = CGdiObject::FromHandle(pHVar12);
  if (pCVar13 == (CGdiObject *)0x0) {
    uVar14 = 0;
  }
  else {
    uVar14 = *(undefined4 *)(pCVar13 + 4);
  }
  uVar23 = *(undefined4 *)(param_1 + 0x188);
  uVar24 = 0;
  pAVar9 = AfxGetModuleState();
  FUN_00408d90((void *)**(undefined4 **)(pAVar9 + 0x94),uVar23,uVar14,uVar24);
  pHVar12 = LoadBitmapW(DAT_004176fc,(LPCWSTR)0x3e9);
  pCVar13 = CGdiObject::FromHandle(pHVar12);
  if (pCVar13 == (CGdiObject *)0x0) {
    uVar14 = 0;
  }
  else {
    uVar14 = *(undefined4 *)(pCVar13 + 4);
  }
  uVar23 = *(undefined4 *)(param_1 + 0x188);
  uVar24 = 0;
  pAVar9 = AfxGetModuleState();
  FUN_00408d90((void *)**(undefined4 **)(pAVar9 + 0x94),uVar23,uVar14,uVar24);
  pHVar12 = LoadBitmapW(DAT_004176fc,(LPCWSTR)0x3e8);
  pCVar13 = CGdiObject::FromHandle(pHVar12);
  if (pCVar13 == (CGdiObject *)0x0) {
    uVar14 = 0;
  }
  else {
    uVar14 = *(undefined4 *)(pCVar13 + 4);
  }
  uVar23 = *(undefined4 *)(param_1 + 0x188);
  uVar24 = 0;
  pAVar9 = AfxGetModuleState();
  FUN_00408d90((void *)**(undefined4 **)(pAVar9 + 0x94),uVar23,uVar14,uVar24);
  pHVar12 = LoadBitmapW(DAT_004176fc,(LPCWSTR)0x3ee);
  pCVar13 = CGdiObject::FromHandle(pHVar12);
  if (pCVar13 == (CGdiObject *)0x0) {
    uVar14 = 0;
  }
  else {
    uVar14 = *(undefined4 *)(pCVar13 + 4);
  }
  uVar23 = *(undefined4 *)(param_1 + 0x188);
  uVar24 = 0;
  pAVar9 = AfxGetModuleState();
  FUN_00408d90((void *)**(undefined4 **)(pAVar9 + 0x94),uVar23,uVar14,uVar24);
  FUN_0040a0a0(param_1,1,1000);
  FUN_0040a0a0(param_1,2,0x3ee);
  FUN_0040a0a0(param_1,4,0x3ee);
  if (*(HICON *)(param_1 + 0x17c) != (HICON)0x0) {
    DestroyIcon(*(HICON *)(param_1 + 0x17c));
  }
  uVar14 = *(undefined4 *)(param_1 + 0x188);
  uVar24 = 0;
  uVar23 = 6;
  pAVar9 = AfxGetModuleState();
  wParam = FUN_00408f00((void *)**(undefined4 **)(pAVar9 + 0x94),uVar14,uVar23,uVar24);
  *(WPARAM *)(param_1 + 0x17c) = wParam;
  pcVar21 = SendMessageW_exref;
  if (wParam == 0) {
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )&local_290,L"ExtractIcon Error");
    local_8._0_1_ = 0x1c;
    pAVar9 = AfxGetModuleState();
    FUN_00405970(*(void **)(*(int *)(pAVar9 + 4) + 0xb8),
                 (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                  *)&local_290);
    local_8 = CONCAT31(local_8._1_3_,9);
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )&local_290);
    pcVar21 = SendMessageW_exref;
  }
  else {
    LVar15 = SendMessageW(*(HWND *)(param_1 + 0x310),0x170,wParam,0);
    if (LVar15 == 0) {
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                  *)&local_28c,L"Update_Exec SetIcon Error");
      local_8._0_1_ = 0x1d;
      pAVar9 = AfxGetModuleState();
      FUN_00405970(*(void **)(*(int *)(pAVar9 + 4) + 0xb8),
                   (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                    *)&local_28c);
      local_8 = CONCAT31(local_8._1_3_,9);
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                  *)&local_28c);
    }
  }
  if (*(HICON *)(param_1 + 0x180) != (HICON)0x0) {
    DestroyIcon(*(HICON *)(param_1 + 0x180));
  }
  uVar14 = *(undefined4 *)(param_1 + 0x188);
  uVar24 = 0;
  uVar23 = 6;
  pAVar9 = AfxGetModuleState();
  iVar10 = FUN_00408f00((void *)**(undefined4 **)(pAVar9 + 0x94),uVar14,uVar23,uVar24);
  *(int *)(param_1 + 0x180) = iVar10;
  if (iVar10 == 0) {
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )&local_28c,L"ExtractIcon Error");
    local_8 = CONCAT31(local_8._1_3_,0x28);
    pAVar9 = AfxGetModuleState();
    FUN_00405970(*(void **)(*(int *)(pAVar9 + 4) + 0xb8),
                 (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                  *)&local_28c);
    pCVar5 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &local_28c;
  }
  else {
    iVar10 = (*pcVar21)();
    if (iVar10 != 0) goto LAB_0040c77d;
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )&local_290,L"Update_Exec SetIcon Error");
    local_8 = CONCAT31(local_8._1_3_,0x29);
    pAVar9 = AfxGetModuleState();
    FUN_00405970(*(void **)(*(int *)(pAVar9 + 4) + 0xb8),
                 (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                  *)&local_290);
    pCVar5 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &local_290;
  }
  local_8 = CONCAT31(local_8._1_3_,9);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(pCVar5);
LAB_0040c77d:
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  param_1[0xac] = (CDialog)0x0;
  pvVar16 = (void *)(*pcVar21)();
  pCVar13 = CGdiObject::FromHandle(pvVar16);
  GetObjectW(*(HANDLE *)(pCVar13 + 4),0x5c,&local_288);
  local_288.lfWeight = 700;
  CGdiObject::DeleteObject((CGdiObject *)(param_1 + 0x15c));
  pHVar17 = CreateFontIndirectW(&local_288);
  CGdiObject::Attach((CGdiObject *)(param_1 + 0x15c),pHVar17);
  local_288.lfWeight = 400;
  CGdiObject::DeleteObject((CGdiObject *)(param_1 + 0x154));
  pHVar17 = CreateFontIndirectW(&local_288);
  CGdiObject::Attach((CGdiObject *)(param_1 + 0x154),pHVar17);
  pHVar18 = CreateSolidBrush(0xffffff);
  CGdiObject::Attach((CGdiObject *)(param_1 + 0x144),pHVar18);
  *(undefined4 *)(param_1 + 0x14c) = 0;
  *(undefined4 *)(param_1 + 0x150) = 0x808080;
  param_1[0xad] = (CDialog)0x0;
  local_28c = operator_new(8);
  local_8._0_1_ = 0x2a;
  if (local_28c ==
      (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)0x0) {
    pvVar16 = (void *)0x0;
  }
  else {
    pvVar16 = (void *)FUN_0040d390((int)local_28c);
  }
  local_8._0_1_ = 9;
  *(void **)(param_1 + 0x164) = pvVar16;
  FUN_0040d7a0(pvVar16,local_2a0);
  local_8._0_1_ = 0x2b;
  pwVar6 = ATL::CSimpleStringT<wchar_t,1>::operator_wchar_t_const_
                     ((CSimpleStringT<wchar_t,1> *)local_2a0);
  BVar19 = PathFileExistsW(pwVar6);
  if (BVar19 != 0) {
    local_28c = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                 *)&stack0xfffffd30;
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )&stack0xfffffd30,local_2a0);
    cVar1 = FUN_0040dae0();
    if (cVar1 != '\0') {
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                  *)&local_28c,L"/exitall");
      local_8._0_1_ = 0x2c;
      iVar10 = FUN_0040dd30((CSimpleStringT<wchar_t,1> *)local_2a0,
                            (CSimpleStringT<wchar_t,1> *)&local_28c,(int *)0x0,(undefined4 *)0x0);
      local_291 = iVar10 == 0;
      local_8._0_1_ = 0x2b;
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                  *)&local_28c);
      if (local_291 != '\0') {
        ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
        CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                  ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                    *)&local_28c,L"Volume Watcher Stop");
        local_8._0_1_ = 0x2d;
        pAVar9 = AfxGetModuleState();
        FUN_00405970(*(void **)(*(int *)(pAVar9 + 4) + 0xb8),
                     (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                      *)&local_28c);
        local_8._0_1_ = 0x2b;
        ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
        ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                  ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                    *)&local_28c);
        FUN_0040d760(*(void **)(param_1 + 0x164),1);
      }
    }
  }
  *(undefined4 *)(param_1 + 0xa0) = 0;
  local_28c = *(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                **)(param_1 + 0xb8);
  if (local_28c !=
      *(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> **)
       (param_1 + 0xbc)) {
    local_290 = 0;
    memmove(local_28c,
            *(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> **)
             (param_1 + 0xbc),0);
    *(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> **)
     (param_1 + 0xbc) = local_28c + local_290;
  }
  uVar3 = FUN_00406ef0(*(void **)(param_1 + 200),0,param_1 + 0xb8,(undefined *)0x0);
  FUN_0040b230(param_1,(uint)uVar3);
  if (param_1[0xae] == (CDialog)0x1) {
    local_22c.left = 0;
    local_22c.top = 0;
    local_22c.right = 0;
    local_22c.bottom = 0;
    pCVar11 = CWnd::GetDlgItem((CWnd *)param_1,0x405);
    GetWindowRect(*(HWND *)(pCVar11 + 0x20),&local_22c);
    pCVar11 = CWnd::GetDlgItem((CWnd *)param_1,0x405);
    ptVar22 = &local_22c;
    pHVar20 = GetParent(*(HWND *)(pCVar11 + 0x20));
    pCVar11 = CWnd::FromHandle(pHVar20);
    CWnd::ScreenToClient(pCVar11,ptVar22);
    pCVar11 = CWnd::GetDlgItem((CWnd *)param_1,0x406);
    CWnd::MoveWindow(pCVar11,local_22c.left,local_22c.top,local_22c.right - local_22c.left,
                     local_22c.bottom - local_22c.top,1);
    pCVar11 = CWnd::GetDlgItem((CWnd *)param_1,0x40c);
    GetWindowRect(*(HWND *)(pCVar11 + 0x20),&local_22c);
    pCVar11 = CWnd::GetDlgItem((CWnd *)param_1,0x40c);
    ptVar22 = &local_22c;
    pHVar20 = GetParent(*(HWND *)(pCVar11 + 0x20));
    pCVar11 = CWnd::FromHandle(pHVar20);
    CWnd::ScreenToClient(pCVar11,ptVar22);
    pCVar11 = CWnd::GetDlgItem((CWnd *)param_1,0x40e);
    CWnd::MoveWindow(pCVar11,local_22c.left,local_22c.top,local_22c.right - local_22c.left,
                     local_22c.bottom - local_22c.top,1);
    pCVar11 = CWnd::GetDlgItem((CWnd *)param_1,0x404);
    GetWindowRect(*(HWND *)(pCVar11 + 0x20),&local_22c);
    pCVar11 = CWnd::GetDlgItem((CWnd *)param_1,0x404);
    ptVar22 = &local_22c;
    pHVar20 = GetParent(*(HWND *)(pCVar11 + 0x20));
    pCVar11 = CWnd::FromHandle(pHVar20);
    CWnd::ScreenToClient(pCVar11,ptVar22);
    pCVar11 = CWnd::GetDlgItem((CWnd *)param_1,0x405);
    CWnd::MoveWindow(pCVar11,local_22c.left,local_22c.top,local_22c.right - local_22c.left,
                     local_22c.bottom - local_22c.top,1);
    pCVar11 = CWnd::GetDlgItem((CWnd *)param_1,0x40b);
    GetWindowRect(*(HWND *)(pCVar11 + 0x20),&local_22c);
    pCVar11 = CWnd::GetDlgItem((CWnd *)param_1,0x40b);
    ptVar22 = &local_22c;
    pHVar20 = GetParent(*(HWND *)(pCVar11 + 0x20));
    pCVar11 = CWnd::FromHandle(pHVar20);
    CWnd::ScreenToClient(pCVar11,ptVar22);
    pCVar11 = CWnd::GetDlgItem((CWnd *)param_1,0x40c);
    CWnd::MoveWindow(pCVar11,local_22c.left,local_22c.top,local_22c.right - local_22c.left,
                     local_22c.bottom - local_22c.top,1);
    iVar10 = 0;
    pCVar11 = CWnd::GetDlgItem((CWnd *)param_1,0x404);
    CWnd::ShowWindow(pCVar11,iVar10);
    iVar10 = 0;
    pCVar11 = CWnd::GetDlgItem((CWnd *)param_1,0x40b);
    CWnd::ShowWindow(pCVar11,iVar10);
  }
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_2a0);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_2a4);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_29c);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_298);
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}



// ====== FUN_0040cc50 @ 0040cc50 ======

undefined4 __fastcall FUN_0040cc50(CWnd *param_1)

{
  void *_Dst;
  ushort uVar1;
  AFX_MODULE_STATE *pAVar2;
  CWnd *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00410529;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  _Dst = *(void **)(param_1 + 0xb8);
  local_14 = param_1;
  if (_Dst != *(void **)(param_1 + 0xbc)) {
    local_14 = (CWnd *)0x0;
    memmove(_Dst,*(void **)(param_1 + 0xbc),0);
    *(CWnd **)(param_1 + 0xbc) = local_14 + (int)_Dst;
  }
  uVar1 = FUN_00406ef0(*(void **)(param_1 + 200),10,param_1 + 0xb8,(undefined *)0x0);
  FUN_0040b230(param_1,(uint)uVar1);
  if ((uVar1 == 1) && (param_1[0xac] != (CWnd)0x0)) {
    FUN_0040bcb0(param_1);
    param_1[0xac] = (CWnd)0x0;
  }
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &local_14,L"MES_WPARAM_START_CHK_GURAD End");
  local_8 = 0;
  pAVar2 = AfxGetModuleState();
  FUN_00405970(*(void **)(*(int *)(pAVar2 + 4) + 0xb8),
               (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )&local_14);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &local_14);
  ExceptionList = local_10;
  return 0;
}



// ====== FUN_0040cd30 @ 0040cd30 ======

undefined4 __fastcall FUN_0040cd30(void *param_1)

{
  void *_Dst;
  ushort uVar1;
  AFX_MODULE_STATE *pAVar2;
  void *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00410529;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_1 == (void *)0x0) {
    DAT_00417700 = 0;
  }
  else {
    DAT_00417700 = *(undefined4 *)((int)param_1 + 0x20);
  }
  *(undefined4 *)((int)param_1 + 0xa0) = 5;
  _Dst = *(void **)((int)param_1 + 0xb8);
  local_14 = param_1;
  if (_Dst != *(void **)((int)param_1 + 0xbc)) {
    local_14 = (void *)0x0;
    memmove(_Dst,*(void **)((int)param_1 + 0xbc),0);
    *(int *)((int)param_1 + 0xbc) = (int)local_14 + (int)_Dst;
  }
  uVar1 = FUN_00406ef0(*(void **)((int)param_1 + 200),5,(undefined4 *)((int)param_1 + 0xb8),
                       FUN_00408a90);
  FUN_0040b230(param_1,(uint)uVar1);
  SendMessageW(*(HWND *)((int)param_1 + 0xf0),0xb,0,0);
  SendMessageW(*(HWND *)((int)param_1 + 0xf0),0x410,3,0);
  SendMessageW(*(HWND *)((int)param_1 + 0xf0),0x402,*(WPARAM *)((int)param_1 + 0xa8),0);
  SendMessageW(*(HWND *)((int)param_1 + 0xf0),0x410,1,0);
  SendMessageW(*(HWND *)((int)param_1 + 0xf0),0xb,1,0);
  InvalidateRect(*(HWND *)((int)param_1 + 0xf0),(RECT *)0x0,1);
  UpdateWindow(*(HWND *)((int)param_1 + 0xf0));
  Sleep(500);
  SendMessageW(*(HWND *)((int)param_1 + 0xf0),0x406,0,*(LPARAM *)((int)param_1 + 0xa8));
  SendMessageW(*(HWND *)((int)param_1 + 0xf0),0x402,0,0);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &local_14,L"MES_WPARAM_START_FIRM_UP End");
  local_8 = 0;
  pAVar2 = AfxGetModuleState();
  FUN_00405970(*(void **)(*(int *)(pAVar2 + 4) + 0xb8),
               (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )&local_14);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &local_14);
  ExceptionList = local_10;
  return 0;
}



// ====== FUN_0040cec0 @ 0040cec0 ======

void __fastcall FUN_0040cec0(CWnd *param_1)

{
  CWnd *pCVar1;
  void *pvVar2;
  ushort uVar3;
  uint uVar4;
  undefined4 uVar5;
  
  pvVar2 = *(void **)(param_1 + 0xb8);
  pCVar1 = param_1 + 0xb8;
  if (pvVar2 != *(void **)(param_1 + 0xbc)) {
    memmove(pvVar2,*(void **)(param_1 + 0xbc),0);
    *(void **)(param_1 + 0xbc) = pvVar2;
  }
  uVar3 = FUN_00406ef0(*(void **)(param_1 + 200),7,pCVar1,(undefined *)0x0);
  uVar4 = (uint)uVar3;
  if (uVar4 == 4) {
    pvVar2 = *(void **)pCVar1;
    if (pvVar2 != *(void **)(param_1 + 0xbc)) {
      memmove(pvVar2,*(void **)(param_1 + 0xbc),0);
      *(void **)(param_1 + 0xbc) = pvVar2;
    }
    uVar3 = FUN_00406ef0(*(void **)(param_1 + 200),8,pCVar1,(undefined *)0x0);
    uVar4 = (uint)uVar3;
    if (uVar3 == 1) {
      PostMessageW(*(HWND *)(param_1 + 0x20),DAT_00417708,1,0);
      return;
    }
  }
  else if (uVar4 == 5) {
    FUN_0040b230(param_1,5);
    FUN_0040a7b0(param_1);
    uVar5 = FUN_0040bcb0(param_1);
    if ((char)uVar5 == '\0') {
      return;
    }
    uVar4 = FUN_0040ab90(param_1,*(uint *)(param_1 + 0xa0),(undefined *)0x0);
    uVar4 = uVar4 & 0xffff;
  }
  else if (uVar4 == 6) {
    FUN_0040b230(param_1,6);
    uVar3 = FUN_0040ab90(param_1,8,(undefined *)0x0);
    uVar4 = (uint)uVar3;
    if (uVar3 == 1) {
      FUN_0040a7b0(param_1);
      param_1[0xac] = (CWnd)0x1;
      PostMessageW(*(HWND *)(param_1 + 0x20),DAT_00417708,1,0);
      return;
    }
  }
  FUN_0040b230(param_1,uVar4);
  return;
}



// ====== FUN_0040d010 @ 0040d010 ======

void __thiscall FUN_0040d010(void *this,int param_1)

{
  int iVar1;
  CWnd *pCVar2;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar3;
  LPARAM lParam;
  AFX_MODULE_STATE *pAVar4;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *this_00;
  void *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00410562;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = this;
  CWnd::Default(this);
  if (param_1 == 1) {
    iVar1 = FUN_0040adc0(this);
    if (iVar1 != 1) {
      KillTimer(*(HWND *)((int)this + 0x20),1);
    }
    if (iVar1 == 0) {
      FUN_0040cec0(this);
    }
    FUN_00405dc0(*(void **)((int)this + 200),0);
    ExceptionList = local_10;
    return;
  }
  if (param_1 == 7) {
    iVar1 = 0;
    pCVar2 = CWnd::GetDlgItem(this,0x3f7);
    CWnd::EnableWindow(pCVar2,iVar1);
    iVar1 = 0;
    pCVar2 = CWnd::GetDlgItem(this,0x3f9);
    CWnd::EnableWindow(pCVar2,iVar1);
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )&param_1);
    local_8 = 0;
    pCVar3 = FUN_00405410(*(void **)((int)this + 0xcc),
                          (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                           *)&local_14);
    local_8._0_1_ = 1;
    FUN_00408b50(this,pCVar3);
    local_8 = (uint)local_8._1_3_ << 8;
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )&local_14);
    lParam = FUN_00405db0(*(int *)((int)this + 200));
    *(undefined4 *)((int)this + 0xa4) = 0;
    *(LPARAM *)((int)this + 0xa8) = lParam;
    SendMessageW(*(HWND *)((int)this + 0xf0),0x406,0,lParam);
    SendMessageW(*(HWND *)((int)this + 0xf0),0x402,0,0);
    SendMessageW(*(HWND *)((int)this + 0xf0),0x409,0,0xff00);
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::Format
              (this_00,(wchar_t *)&param_1);
    pAVar4 = AfxGetModuleState();
    FUN_00405970(*(void **)(*(int *)(pAVar4 + 4) + 0xb8),
                 (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                  *)&param_1);
    PostMessageW(*(HWND *)((int)this + 0x20),DAT_00417708,2,0);
    KillTimer(*(HWND *)((int)this + 0x20),7);
    local_8 = 0xffffffff;
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )&param_1);
  }
  else if (param_1 == 8) {
    iVar1 = FUN_0040adc0(this);
    if (iVar1 == 2) {
      KillTimer(*(HWND *)((int)this + 0x20),8);
      ExceptionList = local_10;
      return;
    }
    if (iVar1 == 0) {
      iVar1 = FUN_0040abf0((int)this);
      if (iVar1 != 0) {
        FUN_00409f20((int)this);
        FUN_0040cec0(this);
        KillTimer(*(HWND *)((int)this + 0x20),8);
      }
    }
  }
  FUN_0040a730(this);
  ExceptionList = local_10;
  return;
}



// ====== FUN_0040d230 @ 0040d230 ======

void __cdecl FUN_0040d230(CWnd *param_1)

{
  FUN_0040cc50(param_1);
  return;
}



// ====== FUN_0040d240 @ 0040d240 ======

void __cdecl FUN_0040d240(void *param_1)

{
  FUN_0040cd30(param_1);
  return;
}



// ====== FUN_0040d250 @ 0040d250 ======

undefined4 __thiscall FUN_0040d250(void *this,int param_1,int param_2)

{
  AFX_MODULE_STATE *pAVar1;
  CWinThread *pCVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00410592;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_1 == 1) {
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )&param_2,L"MES_WPARAM_START_CHK_GURAD Start");
    local_8 = 0;
    pAVar1 = AfxGetModuleState();
    FUN_00405970(*(void **)(*(int *)(pAVar1 + 4) + 0xb8),
                 (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                  *)&param_2);
    local_8 = 0xffffffff;
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )&param_2);
    pCVar2 = AfxBeginThread(FUN_0040d230,this,0,0,0,(_SECURITY_ATTRIBUTES *)0x0);
    *(undefined4 *)((int)this + 0x94) = *(undefined4 *)(pCVar2 + 0x2c);
  }
  else if (param_1 == 2) {
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )&param_1,L"MES_WPARAM_START_FIRM_UP Start");
    local_8 = 1;
    pAVar1 = AfxGetModuleState();
    FUN_00405970(*(void **)(*(int *)(pAVar1 + 4) + 0xb8),
                 (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                  *)&param_1);
    local_8 = 0xffffffff;
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )&param_1);
    pCVar2 = AfxBeginThread(FUN_0040d240,this,0,0,0,(_SECURITY_ATTRIBUTES *)0x0);
    *(undefined4 *)((int)this + 0x98) = *(undefined4 *)(pCVar2 + 0x2c);
  }
  else if (param_1 == 3) {
    *(int *)((int)this + 0xa4) = *(int *)((int)this + 0xa4) + param_2;
    SendMessageW(*(HWND *)((int)this + 0xf0),0x402,*(WPARAM *)((int)this + 0xa4),0);
  }
  ExceptionList = local_10;
  return 0xffffffff;
}



// ====== FUN_0040d380 @ 0040d380 ======

undefined ** FUN_0040d380(void)

{
  return &PTR_GetThisMessageMap_00413d94;
}



// ====== FUN_0040d390 @ 0040d390 ======

void __fastcall FUN_0040d390(int param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}



// ====== FUN_0040d3a0 @ 0040d3a0 ======

CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> * __thiscall
FUN_0040d3a0(void *this,
            CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            *param_1,CSimpleStringT<wchar_t,1> *param_2)

{
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar1;
  wchar_t *pwVar2;
  LSTATUS LVar3;
  wchar_t *lpValueName;
  LPDWORD pDVar4;
  LPDWORD lpType;
  DWORD *lpType_00;
  LPBYTE lpData;
  wchar_t *lpData_00;
  DWORD *pDVar5;
  DWORD local_18;
  DWORD local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_004105d3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1);
  pCVar1 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
           ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
           CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                     ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                       *)&local_18);
  local_8 = 1;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::operator=
            (param_1,pCVar1);
  local_8 = local_8 & 0xffffff00;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &local_18);
  if (*(int *)this != 0) {
    pDVar5 = &local_14;
    lpData = (LPBYTE)0x0;
    lpType = (LPDWORD)0x0;
    pDVar4 = (LPDWORD)0x0;
    local_14 = 0;
    pwVar2 = ATL::CSimpleStringT<wchar_t,1>::operator_wchar_t_const_(param_2);
    LVar3 = RegQueryValueExW(*(HKEY *)this,pwVar2,pDVar4,lpType,lpData,pDVar5);
    if (LVar3 == 0) {
      local_14 = local_14 + 4;
      local_18 = 1;
      pwVar2 = calloc(local_14,1);
      if (pwVar2 != (wchar_t *)0x0) {
        pDVar5 = &local_14;
        lpType_00 = &local_18;
        pDVar4 = (LPDWORD)0x0;
        lpData_00 = pwVar2;
        lpValueName = ATL::CSimpleStringT<wchar_t,1>::operator_wchar_t_const_(param_2);
        LVar3 = RegQueryValueExW(*(HKEY *)this,lpValueName,pDVar4,lpType_00,(LPBYTE)lpData_00,pDVar5
                                );
        if ((LVar3 == 0) && (local_18 == 1)) {
          ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
          operator=(param_1,pwVar2);
        }
        free(pwVar2);
      }
    }
  }
  ExceptionList = local_10;
  return param_1;
}



// ====== FUN_0040d4b0 @ 0040d4b0 ======

CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
FUN_0040d4b0(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
             *param_1,
            CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            *param_2,CSimpleStringT<wchar_t,1> *param_3)

{
  wchar_t wVar1;
  int iVar2;
  int iVar3;
  CSimpleStringT<wchar_t,1> *pCVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0041063e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            (param_1,param_2);
  local_8 = 0;
  iVar2 = ATL::CSimpleStringT<wchar_t,1>::GetLength((CSimpleStringT<wchar_t,1> *)param_1);
  if ((iVar2 != 0) &&
     (iVar3 = ATL::
              CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
              ReverseFind(param_1,L'\\'), iVar2 + -1 != iVar3)) {
    param_2 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
              0x5c;
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    operator+=(param_1,(wchar_t *)&param_2);
  }
  pCVar4 = param_3;
  wVar1 = ATL::CSimpleStringT<wchar_t,1>::operator[](param_3,0);
  if (wVar1 != L'\\') {
    pCVar4 = (CSimpleStringT<wchar_t,1> *)
             ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
             ::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                       ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                         *)&param_2,
                        (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                         *)pCVar4);
    local_8 = 2;
  }
  else {
    ATL::CSimpleStringT<wchar_t,1>::GetLength(pCVar4);
    pCVar4 = (CSimpleStringT<wchar_t,1> *)
             ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
             ::Right((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                      *)pCVar4,(int)&param_3);
    local_8 = 1;
  }
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  operator+=(param_1,pCVar4);
  if (wVar1 != L'\\') {
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )&param_2);
  }
  else {
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )&param_3);
  }
  ExceptionList = local_10;
  return param_1;
}



// ====== FUN_0040d5c0 @ 0040d5c0 ======

void FUN_0040d5c0(CSimpleStringT<wchar_t,1> *param_1,
                 CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                 *param_2,CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                          *param_3,
                 CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                 *param_4)

{
  CSimpleStringT<wchar_t,1> *this;
  int iVar1;
  int iVar2;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar3;
  wchar_t *pwVar4;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar5;
  int iVar6;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00410696;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_14);
  this = param_1;
  iVar6 = 0;
  local_8 = 0;
  iVar1 = ATL::CSimpleStringT<wchar_t,1>::GetLength(param_1);
  if (1 < iVar1) {
    iVar2 = ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ::ReverseFind((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                           *)this,L'\\');
    if (iVar2 == iVar1 + -1) {
      pCVar3 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )ATL::
                CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
                Left((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                      *)this,(int)&param_1);
      local_8._0_1_ = 1;
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      operator=(local_14,pCVar3);
      local_8 = (uint)local_8._1_3_ << 8;
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                  *)&param_1);
      goto LAB_0040d648;
    }
  }
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::operator=
            (local_14,(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                       *)this);
LAB_0040d648:
  iVar1 = ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
          ReverseFind(local_14,L'\\');
  if (-1 < iVar1) {
    iVar6 = iVar1 + 1;
  }
  iVar2 = ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
          ReverseFind(local_14,L'.');
  if (((-1 < iVar2) && (-1 < iVar1)) && (iVar2 < iVar1)) {
    iVar2 = -1;
  }
  if (param_2 !=
      (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)0x0) {
    if (iVar1 < 0) {
      pCVar3 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )ATL::
                CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
                CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                          ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                            *)&param_1);
      local_8._0_1_ = 3;
    }
    else {
      pCVar3 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )ATL::
                CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
                Left(local_14,(int)&param_1);
      local_8._0_1_ = 2;
    }
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    operator=(param_2,pCVar3);
    local_8 = (uint)local_8._1_3_ << 8;
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )&param_1);
  }
  pCVar3 = param_3;
  if (param_3 !=
      (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)0x0) {
    pwVar4 = ATL::CSimpleStringT<wchar_t,1>::GetBuffer((CSimpleStringT<wchar_t,1> *)local_14);
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    operator=(pCVar3,pwVar4 + iVar6);
    if (-1 < iVar2) {
      pCVar5 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )ATL::
                CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
                Left(pCVar3,(int)&param_2);
      local_8._0_1_ = 4;
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      operator=(pCVar3,pCVar5);
      local_8 = (uint)local_8._1_3_ << 8;
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                  *)&param_2);
    }
  }
  pCVar3 = param_4;
  if (param_4 !=
      (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)0x0) {
    if (iVar2 < 0) {
      pCVar5 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )ATL::
                CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
                CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                          ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                            *)&param_2);
      local_8 = CONCAT31(local_8._1_3_,5);
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      operator=(pCVar3,pCVar5);
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                  *)&param_2);
    }
    else {
      pwVar4 = ATL::CSimpleStringT<wchar_t,1>::GetBuffer((CSimpleStringT<wchar_t,1> *)local_14);
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      operator=(pCVar3,pwVar4 + iVar2);
    }
  }
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_14);
  ExceptionList = local_10;
  return;
}



// ====== FUN_0040d760 @ 0040d760 ======

void __thiscall FUN_0040d760(void *this,undefined1 param_1)

{
  *(undefined1 *)((int)this + 4) = param_1;
  return;
}



// ====== FUN_0040d770 @ 0040d770 ======

undefined1 __fastcall FUN_0040d770(int param_1)

{
  return *(undefined1 *)(param_1 + 4);
}



// ====== FUN_0040d780 @ 0040d780 ======

void __cdecl FUN_0040d780(wchar_t *param_1,wchar_t *param_2)

{
  vswprintf_s(param_1,0x400,param_2,&stack0x0000000c);
  return;
}



// ====== FUN_0040d7a0 @ 0040d7a0 ======

CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> * __thiscall
FUN_0040d7a0(void *this,
            CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            *param_1)

{
  bool bVar1;
  LSTATUS LVar2;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar3;
  wchar_t *pwVar4;
  DWORD DVar5;
  REGSAM RVar6;
  PHKEY ppHVar7;
  undefined4 local_2c;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_28 [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_24 [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_20 [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_1c [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_18 [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00410747;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_2c = 0;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_1c);
  local_8 = 0;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_18);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &local_2c);
  local_8._0_1_ = 2;
  LVar2 = RegOpenKeyExW((HKEY)0x80000002,L"Software\\Sony Corporation\\PMB\\VolumeWatcher",0,0x20019
                        ,this);
  if (LVar2 == 0) {
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              (local_20,L"CurrentVersion");
    local_8._0_1_ = 3;
    FUN_0040d3a0(this,local_14,(CSimpleStringT<wchar_t,1> *)local_20);
    local_8 = CONCAT31(local_8._1_3_,5);
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_20);
    bVar1 = ATL::CSimpleStringT<wchar_t,1>::IsEmpty((CSimpleStringT<wchar_t,1> *)local_14);
    if (bVar1) {
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      operator=(local_14,L"1.0");
    }
    if (*(HKEY *)this != (HKEY)0x0) {
      LVar2 = RegCloseKey(*(HKEY *)this);
      if (LVar2 == 0) {
        *(undefined4 *)this = 0;
      }
    }
    pCVar3 = FUN_00402860(local_24,L"Software\\Sony Corporation\\PMB\\VolumeWatcher\\",local_14);
    RVar6 = 0x20019;
    DVar5 = 0;
    ppHVar7 = this;
    pwVar4 = ATL::CSimpleStringT<wchar_t,1>::operator_wchar_t_const_
                       ((CSimpleStringT<wchar_t,1> *)pCVar3);
    LVar2 = RegOpenKeyExW((HKEY)0x80000002,pwVar4,DVar5,RVar6,ppHVar7);
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_24);
    if (LVar2 == 0) {
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                (local_24,L"InstalledLocation");
      local_8._0_1_ = 6;
      pCVar3 = FUN_0040d3a0(this,local_28,(CSimpleStringT<wchar_t,1> *)local_24);
      local_8._0_1_ = 7;
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      operator=(local_1c,pCVar3);
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_28);
      local_8._0_1_ = 5;
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_24);
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                (local_24,L"ExeName");
      local_8._0_1_ = 8;
      pCVar3 = FUN_0040d3a0(this,local_28,(CSimpleStringT<wchar_t,1> *)local_24);
      local_8 = CONCAT31(local_8._1_3_,9);
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      operator=(local_18,pCVar3);
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_28);
      pCVar3 = local_24;
LAB_0040da6e:
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(pCVar3);
    }
  }
  else {
    LVar2 = RegOpenKeyExW((HKEY)0x80000002,
                          L"Software\\Sony Corporation\\Sony Picture Utility\\VolumeWatcher",0,
                          0x20019,this);
    if (LVar2 != 0) goto LAB_0040da94;
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              (local_24,L"CurrentVersion");
    local_8._0_1_ = 10;
    FUN_0040d3a0(this,local_14,(CSimpleStringT<wchar_t,1> *)local_24);
    local_8 = CONCAT31(local_8._1_3_,0xc);
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_24);
    bVar1 = ATL::CSimpleStringT<wchar_t,1>::IsEmpty((CSimpleStringT<wchar_t,1> *)local_14);
    if (bVar1) {
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      operator=(local_14,L"1.0");
    }
    if (*(HKEY *)this != (HKEY)0x0) {
      LVar2 = RegCloseKey(*(HKEY *)this);
      if (LVar2 == 0) {
        *(undefined4 *)this = 0;
      }
    }
    pCVar3 = FUN_00402860(local_28,
                          L"Software\\Sony Corporation\\Sony Picture Utility\\VolumeWatcher\\",
                          local_14);
    RVar6 = 0x20019;
    DVar5 = 0;
    ppHVar7 = this;
    pwVar4 = ATL::CSimpleStringT<wchar_t,1>::operator_wchar_t_const_
                       ((CSimpleStringT<wchar_t,1> *)pCVar3);
    LVar2 = RegOpenKeyExW((HKEY)0x80000002,pwVar4,DVar5,RVar6,ppHVar7);
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_28);
    if (LVar2 == 0) {
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                (local_20,L"InstalledLocation");
      local_8._0_1_ = 0xd;
      pCVar3 = FUN_0040d3a0(this,local_28,(CSimpleStringT<wchar_t,1> *)local_20);
      local_8._0_1_ = 0xe;
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      operator=(local_1c,pCVar3);
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_28);
      local_8._0_1_ = 0xc;
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_20);
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                (local_20,L"ExeName");
      local_8._0_1_ = 0xf;
      pCVar3 = FUN_0040d3a0(this,local_28,(CSimpleStringT<wchar_t,1> *)local_20);
      local_8 = CONCAT31(local_8._1_3_,0x10);
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      operator=(local_18,pCVar3);
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_28);
      pCVar3 = local_20;
      goto LAB_0040da6e;
    }
  }
  if (*(HKEY *)this != (HKEY)0x0) {
    LVar2 = RegCloseKey(*(HKEY *)this);
    if (LVar2 == 0) {
      *(undefined4 *)this = 0;
    }
  }
  local_8._0_1_ = 2;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_14);
LAB_0040da94:
  FUN_0040d4b0(param_1,local_1c,(CSimpleStringT<wchar_t,1> *)local_18);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &local_2c);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_18);
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_1c);
  ExceptionList = local_10;
  return param_1;
}



// ====== FUN_0040dae0 @ 0040dae0 ======

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_0040dae0(void)

{
  int iVar1;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar2;
  BOOL BVar3;
  HANDLE hProcess;
  DWORD DVar4;
  int iVar5;
  uint local_1228;
  HMODULE local_1224;
  char local_121d;
  DWORD local_121c [1024];
  wchar_t local_21c [2];
  wchar_t local_218 [2];
  wchar_t local_214 [2];
  wchar_t local_210 [2];
  wchar_t local_20c [2];
  undefined1 local_208 [500];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00410785;
  local_10 = ExceptionList;
  local_14 = DAT_00417200 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar5 = 0;
  local_8 = 0;
  local_121d = '\0';
  iVar1 = ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
          ReverseFind((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                       *)&stack0x00000004,L'\\');
  if (iVar1 != 0) {
    ATL::CSimpleStringT<wchar_t,1>::GetLength((CSimpleStringT<wchar_t,1> *)&stack0x00000004);
    pCVar2 = (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
             ::Right((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                      *)&stack0x00000004,(int)&local_1224);
    local_8._0_1_ = 1;
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    operator=((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
              &stack0x00000004,pCVar2);
    local_8 = (uint)local_8._1_3_ << 8;
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )&local_1224);
  }
  BVar3 = EnumProcesses(local_121c,0x1000,&local_1228);
  if (BVar3 == 0) {
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )&stack0x00000004);
  }
  else {
    if (local_1228 >> 2 != 0) {
      do {
        local_214[0] = u_<unknown>_004140e0[4];
        local_214[1] = u_<unknown>_004140e0[5];
        local_21c[0] = u_<unknown>_004140e0[0];
        local_21c[1] = u_<unknown>_004140e0[1];
        local_218[0] = u_<unknown>_004140e0[2];
        local_218[1] = u_<unknown>_004140e0[3];
        local_210[0] = u_<unknown>_004140e0[6];
        local_210[1] = u_<unknown>_004140e0[7];
        local_20c[0] = u_<unknown>_004140e0[8];
        local_20c[1] = u_<unknown>_004140e0[9];
        memset(local_208,0,500);
        hProcess = OpenProcess(0x410,0,local_121c[iVar5]);
        if ((((hProcess != (HANDLE)0x0) &&
             (BVar3 = EnumProcessModules(hProcess,&local_1224,4,&local_1228), BVar3 != 0)) &&
            (DVar4 = GetModuleBaseNameW(hProcess,local_1224,local_21c,0x104), DVar4 != 0)) &&
           (iVar1 = ATL::
                    CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                    ::Compare((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                               *)&stack0x00000004,local_21c), iVar1 == 0)) {
          local_121d = '\x01';
        }
        CloseHandle(hProcess);
      } while ((local_121d == '\0') && (iVar5 = iVar5 + 1, iVar5 < (int)(local_1228 >> 2)));
    }
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )&stack0x00000004);
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}



// ====== FUN_0040dcc0 @ 0040dcc0 ======

CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
FUN_0040dcc0(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
             *param_1,CSimpleStringT<wchar_t,1> *param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_004107ca;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(param_1);
  local_8 = 0;
  FUN_0040d5c0(param_2,param_1,
               (CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )0x0,(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                     *)0x0);
  ExceptionList = local_10;
  return param_1;
}



// ====== FUN_0040dd30 @ 0040dd30 ======

void FUN_0040dd30(CSimpleStringT<wchar_t,1> *param_1,CSimpleStringT<wchar_t,1> *param_2,int *param_3
                 ,undefined4 *param_4)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *pCVar5;
  LPCWSTR lpCurrentDirectory;
  BOOL BVar6;
  _STARTUPINFOW local_878;
  _PROCESS_INFORMATION local_834;
  undefined4 *local_824;
  int *local_820;
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_81c [4];
  CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> local_818 [4];
  wchar_t local_814;
  undefined1 local_812 [2046];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00410808;
  local_10 = ExceptionList;
  local_14 = DAT_00417200 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_824 = param_4;
  local_820 = param_3;
  iVar3 = ATL::CSimpleStringT<wchar_t,1>::GetLength(param_2);
  iVar4 = ATL::CSimpleStringT<wchar_t,1>::GetLength(param_1);
  if (iVar3 + iVar4 < 500) {
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_818);
    local_8 = 0;
    local_814 = L'\0';
    memset(local_812,0,0x7fe);
    memset(&local_878,0,0x44);
    local_878.dwFlags = local_878.dwFlags | 1;
    local_878.cb = 0x44;
    local_878.wShowWindow = 1;
    ATL::CSimpleStringT<wchar_t,1>::operator_wchar_t_const_(param_1);
    FUN_0040d780(&local_814,L"\"%s\" %s");
    pCVar5 = FUN_0040dcc0(local_81c,param_1);
    local_8 = CONCAT31(local_8._1_3_,1);
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    operator=(local_818,pCVar5);
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_81c);
    bVar2 = ATL::CSimpleStringT<wchar_t,1>::IsEmpty((CSimpleStringT<wchar_t,1> *)local_818);
    if (bVar2) {
      lpCurrentDirectory = (LPCWSTR)0x0;
    }
    else {
      lpCurrentDirectory =
           ATL::CSimpleStringT<wchar_t,1>::operator_wchar_t_const_
                     ((CSimpleStringT<wchar_t,1> *)local_818);
    }
    BVar6 = CreateProcessW((LPCWSTR)0x0,&local_814,(LPSECURITY_ATTRIBUTES)0x0,
                           (LPSECURITY_ATTRIBUTES)0x0,0,0,(LPVOID)0x0,lpCurrentDirectory,&local_878,
                           &local_834);
    piVar1 = local_820;
    if (BVar6 == 0) {
      ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
      ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>(local_818)
      ;
    }
    else {
      if (local_820 != (int *)0x0) {
        WaitForSingleObject(local_834.hProcess,0xffffffff);
        GetExitCodeProcess(local_834.hProcess,(LPDWORD)&local_820);
        *piVar1 = (int)local_820;
      }
      if (local_824 == (undefined4 *)0x0) {
        CloseHandle(local_834.hProcess);
        CloseHandle(local_834.hThread);
        ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
        ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                  (local_818);
      }
      else {
        *local_824 = local_834.hProcess;
        CloseHandle(local_834.hThread);
        ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
        ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                  (local_818);
      }
    }
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}



// ====== FUN_0040df60 @ 0040df60 ======

undefined4 __cdecl FUN_0040df60(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0x80004003;
  if ((param_1 != (int *)0x0) && (param_3 != 0)) {
    uVar1 = (**(code **)(*param_1 + 0x94))(param_1,param_2,param_3);
  }
  return uVar1;
}



// ====== FUN_0040df90 @ 0040df90 ======

void __fastcall FUN_0040df90(int *param_1)

{
  int iVar1;
  int *_Memory;
  
  iVar1 = *param_1;
  while (iVar1 != 0) {
    _Memory = (int *)*param_1;
    *param_1 = *_Memory;
    free(_Memory);
    iVar1 = *param_1;
  }
  return;
}



// ====== FUN_0040dfc0 @ 0040dfc0 ======

undefined4 * __thiscall FUN_0040dfc0(void *this,LPCSTR param_1)

{
  LPCSTR lpMultiByteStr;
  int cchWideChar;
  LPWSTR lpWideCharStr;
  int iVar1;
  
  lpMultiByteStr = param_1;
  if (param_1 == (LPCSTR)0x0) goto LAB_0040e042;
  param_1 = (LPCSTR)0x0;
  cchWideChar = MultiByteToWideChar(3,0,lpMultiByteStr,-1,(LPWSTR)0x0,0);
  lpWideCharStr = (LPWSTR)Ordinal_4(0,cchWideChar + -1);
  if (lpWideCharStr == (LPWSTR)0x0) {
LAB_0040e025:
    FUN_0040df90((int *)&param_1);
  }
  else {
    iVar1 = MultiByteToWideChar(3,0,lpMultiByteStr,-1,lpWideCharStr,cchWideChar);
    if (iVar1 == cchWideChar) goto LAB_0040e025;
    Ordinal_6(lpWideCharStr);
    FUN_0040df90((int *)&param_1);
    lpWideCharStr = (LPWSTR)0x0;
  }
  *(LPWSTR *)this = lpWideCharStr;
  if (lpWideCharStr != (LPWSTR)0x0) {
    return this;
  }
  this = (void *)FUN_00402720(-0x7ff8fff2);
LAB_0040e042:
  *(undefined4 *)this = 0;
  return this;
}



// ====== FUN_0040e060 @ 0040e060 ======

void __fastcall FUN_0040e060(undefined4 param_1)

{
  Ordinal_9(param_1);
  return;
}



// ====== FUN_0040e070 @ 0040e070 ======

undefined2 * __thiscall FUN_0040e070(void *this,int param_1)

{
  int iVar1;
  
  *(undefined2 *)this = 0;
  iVar1 = Ordinal_9(this);
  if (iVar1 < 0) {
    FUN_00402720(iVar1);
  }
  *(undefined2 *)this = 8;
  iVar1 = Ordinal_2(param_1);
  *(int *)((int)this + 8) = iVar1;
  if ((iVar1 == 0) && (param_1 != 0)) {
    *(undefined2 *)this = 10;
    *(undefined4 *)((int)this + 8) = 0x8007000e;
    FUN_00402720(-0x7ff8fff2);
  }
  return this;
}



// ====== FUN_0040e0d0 @ 0040e0d0 ======

HRESULT __cdecl FUN_0040e0d0(LPVOID *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  LPVOID *ppvVar3;
  uint uVar4;
  HRESULT HVar5;
  undefined4 *puVar6;
  undefined1 local_44 [20];
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  ppvVar3 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00410850;
  local_10 = ExceptionList;
  uVar4 = DAT_00417200 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  HVar5 = -0x7fffbffd;
  if (param_1 != (LPVOID *)0x0) {
    *param_1 = (LPVOID)0x0;
    HVar5 = CoCreateInstance((IID *)&DAT_00414130,(LPUNKNOWN)0x0,0x17,(IID *)&DAT_00414140,param_1);
    if ((((-1 < HVar5) &&
         (HVar5 = (**(code **)(*(int *)*ppvVar3 + 0xfc))(*ppvVar3,0,uVar4), -1 < HVar5)) &&
        (HVar5 = (**(code **)(*(int *)*ppvVar3 + 0x110))(*ppvVar3,0), -1 < HVar5)) &&
       (HVar5 = (**(code **)(*(int *)*ppvVar3 + 0x118))(*ppvVar3,0), -1 < HVar5)) {
      puVar6 = (undefined4 *)FUN_0040e070(local_44,0x414124);
      local_2c = puVar6[2];
      local_28 = puVar6[3];
      uVar1 = *puVar6;
      uVar2 = puVar6[1];
      local_8 = 0;
      puVar6 = FUN_0040dfc0(&local_14,"SelectionLanguage");
      param_1 = (LPVOID *)*puVar6;
      local_8 = CONCAT31(local_8._1_3_,1);
      HVar5 = (**(code **)(*(int *)*ppvVar3 + 0x140))
                        (*ppvVar3,param_1,uVar1,uVar2,local_2c,local_28);
      Ordinal_6(local_14);
      local_8 = 0xffffffff;
      Ordinal_9(local_44);
      if (-1 < HVar5) {
        local_24 = CONCAT22(local_24._2_2_,0xb);
        uVar1 = local_24;
        local_1c = (uint)local_1c._2_2_ << 0x10;
        local_2c = local_1c;
        local_8 = 2;
        local_30 = local_20;
        local_28 = local_18;
        puVar6 = FUN_0040dfc0(&param_1,"ProhibitDTD");
        local_8 = CONCAT31(local_8._1_3_,3);
        HVar5 = (**(code **)(*(int *)*ppvVar3 + 0x140))
                          (*ppvVar3,*puVar6,uVar1,local_30,local_2c,local_28);
        Ordinal_6(param_1);
        Ordinal_9(&local_24);
        ExceptionList = local_10;
        return HVar5;
      }
    }
  }
  ExceptionList = local_10;
  return HVar5;
}



// ====== FUN_0040e2a0 @ 0040e2a0 ======

int __cdecl FUN_0040e2a0(undefined4 *param_1,LPVOID *param_2)

{
  HRESULT HVar1;
  uint uStack_28;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00410870;
  local_10 = ExceptionList;
  uStack_28 = DAT_00417200 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_28;
  ExceptionList = &local_10;
  HVar1 = -0x7fffbffd;
  if (param_2 != (LPVOID *)0x0) {
    HVar1 = -0x7ff8fffe;
    *param_2 = (LPVOID)0x0;
    if (param_1 != (undefined4 *)0x0) {
      local_8 = 0;
      HVar1 = FUN_0040e0d0(param_2);
      if (-1 < HVar1) {
        local_18 = 0;
        HVar1 = (**(code **)(*(int *)*param_2 + 0x104))(*param_2,*param_1,&local_18);
        if ((-1 < HVar1) && ((short)local_18 == 0)) {
          (**(code **)(*(int *)*param_2 + 8))(*param_2);
          *param_2 = (LPVOID)0x0;
          ExceptionList = local_10;
          return HVar1;
        }
      }
    }
  }
  ExceptionList = local_10;
  return HVar1;
}



// ====== Catch_All@0040e353 @ 0040e353 ======

undefined * Catch_All_0040e353(void)

{
  int *piVar1;
  int *piVar2;
  int unaff_EBP;
  
  piVar1 = *(int **)(unaff_EBP + 0xc);
  piVar2 = (int *)*piVar1;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    *piVar1 = 0;
  }
  *(undefined4 *)(unaff_EBP + 0xc) = 0x80004005;
  return &DAT_0040e377;
}



// ====== operator_delete @ 0040e38e ======

void __cdecl operator_delete(void *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0040e38e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  operator_delete(param_1);
  return;
}



// ====== AfxGetModuleState @ 0040e394 ======

AFX_MODULE_STATE * AfxGetModuleState(void)

{
  AFX_MODULE_STATE *pAVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e394. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pAVar1 = AfxGetModuleState();
  return pAVar1;
}



// ====== operator_new @ 0040e39a ======

void * __cdecl operator_new(uint param_1)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e39a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = operator_new(param_1);
  return pvVar1;
}



// ====== CFile @ 0040e3a0 ======

void __thiscall CFile::CFile(CFile *this)

{
                    /* WARNING: Could not recover jumptable at 0x0040e3a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CFile(this);
  return;
}



// ====== AfxTryCleanup @ 0040e3a6 ======

void AfxTryCleanup(void)

{
                    /* WARNING: Could not recover jumptable at 0x0040e3a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  AfxTryCleanup();
  return;
}



// ====== ~CFile @ 0040e3ac ======

void __thiscall CFile::~CFile(CFile *this)

{
                    /* WARNING: Could not recover jumptable at 0x0040e3ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ~CFile(this);
  return;
}



// ====== operator_delete[] @ 0040e3b2 ======

void __cdecl operator_delete__(void *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0040e3b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  operator_delete__(param_1);
  return;
}



// ====== Delete @ 0040e3b8 ======

void __thiscall CException::Delete(CException *this)

{
                    /* WARNING: Could not recover jumptable at 0x0040e3b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Delete(this);
  return;
}



// ====== AFX_EXCEPTION_LINK @ 0040e3be ======

void __thiscall AFX_EXCEPTION_LINK::AFX_EXCEPTION_LINK(AFX_EXCEPTION_LINK *this)

{
                    /* WARNING: Could not recover jumptable at 0x0040e3be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  AFX_EXCEPTION_LINK(this);
  return;
}



// ====== operator_new[] @ 0040e3c4 ======

void * __cdecl operator_new__(uint param_1)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e3c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = operator_new__(param_1);
  return pvVar1;
}



// ====== ~CFileFind @ 0040e3ca ======

void __thiscall CFileFind::~CFileFind(CFileFind *this)

{
                    /* WARNING: Could not recover jumptable at 0x0040e3ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ~CFileFind(this);
  return;
}



// ====== GetFilePath @ 0040e3d0 ======

void __thiscall CFileFind::GetFilePath(CFileFind *this)

{
                    /* WARNING: Could not recover jumptable at 0x0040e3d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetFilePath(this);
  return;
}



// ====== FindNextFileW @ 0040e3d6 ======

int __thiscall CFileFind::FindNextFileW(CFileFind *this)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e3d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = FindNextFileW(this);
  return iVar1;
}



// ====== FindFile @ 0040e3dc ======

int __thiscall CFileFind::FindFile(CFileFind *this,wchar_t *param_1,ulong param_2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e3dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = FindFile(this,param_1,param_2);
  return iVar1;
}



// ====== CFileFind @ 0040e3e2 ======

void __thiscall CFileFind::CFileFind(CFileFind *this)

{
                    /* WARNING: Could not recover jumptable at 0x0040e3e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CFileFind(this);
  return;
}



// ====== AfxThrowOleException @ 0040e3e8 ======

void AfxThrowOleException(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0040e3e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  AfxThrowOleException(param_1);
  return;
}



// ====== AfxThrowMemoryException @ 0040e3ee ======

void AfxThrowMemoryException(void)

{
                    /* WARNING: Could not recover jumptable at 0x0040e3ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  AfxThrowMemoryException();
  return;
}



// ====== Close @ 0040e3f4 ======

void __thiscall CFile::Close(CFile *this)

{
                    /* WARNING: Could not recover jumptable at 0x0040e3f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Close(this);
  return;
}



// ====== Read @ 0040e3fa ======

uint __thiscall CFile::Read(CFile *this,void *param_1,uint param_2)

{
  uint uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e3fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = Read(this,param_1,param_2);
  return uVar1;
}



// ====== GetLength @ 0040e400 ======

__uint64 __thiscall CFile::GetLength(CFile *this)

{
  __uint64 _Var1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e400. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Var1 = GetLength(this);
  return _Var1;
}



// ====== Open @ 0040e406 ======

int __thiscall CFile::Open(CFile *this,wchar_t *param_1,uint param_2,CFileException *param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e406. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = Open(this,param_1,param_2,param_3);
  return iVar1;
}



// ====== GetStatus @ 0040e40c ======

int CFile::GetStatus(wchar_t *param_1,CFileStatus *param_2,CAtlTransactionManager *param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e40c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetStatus(param_1,param_2,param_3);
  return iVar1;
}



// ====== ~CDialog @ 0040e418 ======

void __thiscall CDialog::~CDialog(CDialog *this)

{
                    /* WARNING: Could not recover jumptable at 0x0040e418. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ~CDialog(this);
  return;
}



// ====== CStdioFile @ 0040e41e ======

void __thiscall CStdioFile::CStdioFile(CStdioFile *this)

{
                    /* WARNING: Could not recover jumptable at 0x0040e41e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CStdioFile(this);
  return;
}



// ====== CDialog @ 0040e424 ======

void __thiscall CDialog::CDialog(CDialog *this,uint param_1,CWnd *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0040e424. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CDialog(this,param_1,param_2);
  return;
}



// ====== OnCmdMsg @ 0040e42a ======

int __thiscall
CDialog::OnCmdMsg(CDialog *this,uint param_1,int param_2,void *param_3,AFX_CMDHANDLERINFO *param_4)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e42a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = OnCmdMsg(this,param_1,param_2,param_3,param_4);
  return iVar1;
}



// ====== OnFinalRelease @ 0040e430 ======

void __thiscall CWnd::OnFinalRelease(CWnd *this)

{
                    /* WARNING: Could not recover jumptable at 0x0040e430. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  OnFinalRelease(this);
  return;
}



// ====== IsInvokeAllowed @ 0040e436 ======

int __thiscall CCmdTarget::IsInvokeAllowed(CCmdTarget *this,long param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e436. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = IsInvokeAllowed(this,param_1);
  return iVar1;
}



// ====== GetDispatchIID @ 0040e43c ======

int __thiscall CCmdTarget::GetDispatchIID(CCmdTarget *this,_GUID *param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e43c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetDispatchIID(this,param_1);
  return iVar1;
}



// ====== GetTypeInfoCount @ 0040e442 ======

uint __thiscall CCmdTarget::GetTypeInfoCount(CCmdTarget *this)

{
  uint uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e442. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = GetTypeInfoCount(this);
  return uVar1;
}



// ====== GetTypeLibCache @ 0040e448 ======

CTypeLibCache * __thiscall CCmdTarget::GetTypeLibCache(CCmdTarget *this)

{
  CTypeLibCache *pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e448. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = GetTypeLibCache(this);
  return pCVar1;
}



// ====== GetTypeLib @ 0040e44e ======

long __thiscall CCmdTarget::GetTypeLib(CCmdTarget *this,ulong param_1,ITypeLib **param_2)

{
  long lVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e44e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = GetTypeLib(this,param_1,param_2);
  return lVar1;
}



// ====== GetCommandMap @ 0040e454 ======

AFX_OLECMDMAP * __thiscall CCmdTarget::GetCommandMap(CCmdTarget *this)

{
  AFX_OLECMDMAP *pAVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e454. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pAVar1 = GetCommandMap(this);
  return pAVar1;
}



// ====== GetDispatchMap @ 0040e45a ======

AFX_DISPMAP * __thiscall CCmdTarget::GetDispatchMap(CCmdTarget *this)

{
  AFX_DISPMAP *pAVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e45a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pAVar1 = GetDispatchMap(this);
  return pAVar1;
}



// ====== GetConnectionMap @ 0040e460 ======

AFX_CONNECTIONMAP * __thiscall CCmdTarget::GetConnectionMap(CCmdTarget *this)

{
  AFX_CONNECTIONMAP *pAVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e460. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pAVar1 = GetConnectionMap(this);
  return pAVar1;
}



// ====== GetInterfaceMap @ 0040e466 ======

AFX_INTERFACEMAP * __thiscall CWnd::GetInterfaceMap(CWnd *this)

{
  AFX_INTERFACEMAP *pAVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e466. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pAVar1 = GetInterfaceMap(this);
  return pAVar1;
}



// ====== GetEventSinkMap @ 0040e46c ======

AFX_EVENTSINKMAP * __thiscall CCmdTarget::GetEventSinkMap(CCmdTarget *this)

{
  AFX_EVENTSINKMAP *pAVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e46c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pAVar1 = GetEventSinkMap(this);
  return pAVar1;
}



// ====== OnCreateAggregates @ 0040e472 ======

int __thiscall CCmdTarget::OnCreateAggregates(CCmdTarget *this)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e472. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = OnCreateAggregates(this);
  return iVar1;
}



// ====== GetInterfaceHook @ 0040e478 ======

IUnknown * __thiscall CCmdTarget::GetInterfaceHook(CCmdTarget *this,void *param_1)

{
  IUnknown *pIVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e478. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pIVar1 = GetInterfaceHook(this,param_1);
  return pIVar1;
}



// ====== GetExtraConnectionPoints @ 0040e47e ======

int __thiscall CCmdTarget::GetExtraConnectionPoints(CCmdTarget *this,CPtrArray *param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e47e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetExtraConnectionPoints(this,param_1);
  return iVar1;
}



// ====== GetConnectionHook @ 0040e484 ======

IConnectionPoint * __thiscall CCmdTarget::GetConnectionHook(CCmdTarget *this,_GUID *param_1)

{
  IConnectionPoint *pIVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e484. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pIVar1 = GetConnectionHook(this,param_1);
  return pIVar1;
}



// ====== PreSubclassWindow @ 0040e48a ======

void __thiscall CWnd::PreSubclassWindow(CWnd *this)

{
                    /* WARNING: Could not recover jumptable at 0x0040e48a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  PreSubclassWindow(this);
  return;
}



// ====== Create @ 0040e490 ======

int __thiscall
CWnd::Create(CWnd *this,wchar_t *param_1,wchar_t *param_2,ulong param_3,tagRECT *param_4,
            CWnd *param_5,uint param_6,CCreateContext *param_7)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e490. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = Create(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return iVar1;
}



// ====== CreateEx @ 0040e496 ======

int __thiscall
CWnd::CreateEx(CWnd *this,ulong param_1,wchar_t *param_2,wchar_t *param_3,ulong param_4,
              tagRECT *param_5,CWnd *param_6,uint param_7,void *param_8)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e496. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = CreateEx(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return iVar1;
}



// ====== CreateEx @ 0040e49c ======

int __thiscall
CWnd::CreateEx(CWnd *this,ulong param_1,wchar_t *param_2,wchar_t *param_3,ulong param_4,int param_5,
              int param_6,int param_7,int param_8,HWND__ *param_9,HMENU__ *param_10,void *param_11)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e49c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = CreateEx(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                   param_10,param_11);
  return iVar1;
}



// ====== DestroyWindow @ 0040e4a2 ======

int __thiscall CWnd::DestroyWindow(CWnd *this)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e4a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = DestroyWindow(this);
  return iVar1;
}



// ====== PreCreateWindow @ 0040e4a8 ======

int __thiscall CWnd::PreCreateWindow(CWnd *this,tagCREATESTRUCTW *param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e4a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = PreCreateWindow(this,param_1);
  return iVar1;
}



// ====== CalcWindowRect @ 0040e4ae ======

void __thiscall CWnd::CalcWindowRect(CWnd *this,tagRECT *param_1,uint param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0040e4ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CalcWindowRect(this,param_1,param_2);
  return;
}



// ====== GetMenu @ 0040e4b4 ======

CMenu * __thiscall CWnd::GetMenu(CWnd *this)

{
  CMenu *pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e4b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = GetMenu(this);
  return pCVar1;
}



// ====== SetMenu @ 0040e4ba ======

int __thiscall CWnd::SetMenu(CWnd *this,CMenu *param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e4ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = SetMenu(this,param_1);
  return iVar1;
}



// ====== OnToolHitTest @ 0040e4c0 ======

int __thiscall CWnd::OnToolHitTest(void)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e4c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = OnToolHitTest();
  return iVar1;
}



// ====== GetScrollBarCtrl @ 0040e4c6 ======

CScrollBar * __thiscall CWnd::GetScrollBarCtrl(CWnd *this,int param_1)

{
  CScrollBar *pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e4c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = GetScrollBarCtrl(this,param_1);
  return pCVar1;
}



// ====== WinHelpW @ 0040e4cc ======

void __thiscall CWnd::WinHelpW(CWnd *this,ulong param_1,uint param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0040e4cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  WinHelpW(this,param_1,param_2);
  return;
}



// ====== HtmlHelpW @ 0040e4d2 ======

void __thiscall CWnd::HtmlHelpW(CWnd *this,ulong param_1,uint param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0040e4d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HtmlHelpW(this,param_1,param_2);
  return;
}



// ====== WinHelpInternal @ 0040e4d8 ======

void __thiscall CWnd::WinHelpInternal(CWnd *this,ulong param_1,uint param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0040e4d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  WinHelpInternal(this,param_1,param_2);
  return;
}



// ====== ContinueModal @ 0040e4de ======

int __thiscall CWnd::ContinueModal(CWnd *this)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e4de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = ContinueModal(this);
  return iVar1;
}



// ====== EndModalLoop @ 0040e4e4 ======

void __thiscall CWnd::EndModalLoop(CWnd *this,int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0040e4e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  EndModalLoop(this,param_1);
  return;
}



// ====== OnDrawIconicThumbnailOrLivePreview @ 0040e4ea ======

void __thiscall CWnd::OnDrawIconicThumbnailOrLivePreview(void)

{
                    /* WARNING: Could not recover jumptable at 0x0040e4ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  OnDrawIconicThumbnailOrLivePreview();
  return;
}



// ====== EnsureStdObj @ 0040e4f0 ======

long __thiscall CWnd::EnsureStdObj(CWnd *this)

{
  long lVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e4f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = EnsureStdObj(this);
  return lVar1;
}



// ====== get_accParent @ 0040e4f6 ======

long __thiscall CWnd::get_accParent(CWnd *this,IDispatch **param_1)

{
  long lVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e4f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = get_accParent(this,param_1);
  return lVar1;
}



// ====== get_accChildCount @ 0040e4fc ======

long __thiscall CWnd::get_accChildCount(CWnd *this,long *param_1)

{
  long lVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e4fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = get_accChildCount(this,param_1);
  return lVar1;
}



// ====== get_accChild @ 0040e502 ======

long __thiscall CWnd::get_accChild(void)

{
  long lVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e502. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = get_accChild();
  return lVar1;
}



// ====== get_accName @ 0040e508 ======

long __thiscall CWnd::get_accName(void)

{
  long lVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e508. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = get_accName();
  return lVar1;
}



// ====== get_accValue @ 0040e50e ======

long __thiscall CWnd::get_accValue(void)

{
  long lVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e50e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = get_accValue();
  return lVar1;
}



// ====== get_accDescription @ 0040e514 ======

long __thiscall CWnd::get_accDescription(void)

{
  long lVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e514. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = get_accDescription();
  return lVar1;
}



// ====== get_accRole @ 0040e51a ======

long __thiscall CWnd::get_accRole(void)

{
  long lVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e51a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = get_accRole();
  return lVar1;
}



// ====== get_accState @ 0040e520 ======

long __thiscall CWnd::get_accState(void)

{
  long lVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e520. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = get_accState();
  return lVar1;
}



// ====== get_accHelp @ 0040e526 ======

long __thiscall CWnd::get_accHelp(void)

{
  long lVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e526. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = get_accHelp();
  return lVar1;
}



// ====== get_accHelpTopic @ 0040e52c ======

long __thiscall CWnd::get_accHelpTopic(void)

{
  long lVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e52c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = get_accHelpTopic();
  return lVar1;
}



// ====== get_accKeyboardShortcut @ 0040e532 ======

long __thiscall CWnd::get_accKeyboardShortcut(void)

{
  long lVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e532. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = get_accKeyboardShortcut();
  return lVar1;
}



// ====== get_accFocus @ 0040e538 ======

long __thiscall CWnd::get_accFocus(CWnd *this,tagVARIANT *param_1)

{
  long lVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e538. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = get_accFocus(this,param_1);
  return lVar1;
}



// ====== get_accSelection @ 0040e53e ======

long __thiscall CWnd::get_accSelection(CWnd *this,tagVARIANT *param_1)

{
  long lVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e53e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = get_accSelection(this,param_1);
  return lVar1;
}



// ====== get_accDefaultAction @ 0040e544 ======

long __thiscall CWnd::get_accDefaultAction(void)

{
  long lVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e544. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = get_accDefaultAction();
  return lVar1;
}



// ====== accSelect @ 0040e54a ======

long __thiscall CWnd::accSelect(void)

{
  long lVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e54a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = accSelect();
  return lVar1;
}



// ====== accLocation @ 0040e550 ======

long __thiscall CWnd::accLocation(void)

{
  long lVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e550. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = accLocation();
  return lVar1;
}



// ====== accNavigate @ 0040e556 ======

long __thiscall CWnd::accNavigate(void)

{
  long lVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e556. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = accNavigate();
  return lVar1;
}



// ====== accHitTest @ 0040e55c ======

long __thiscall CWnd::accHitTest(CWnd *this,long param_1,long param_2,tagVARIANT *param_3)

{
  long lVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e55c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = accHitTest(this,param_1,param_2,param_3);
  return lVar1;
}



// ====== accDoDefaultAction @ 0040e562 ======

long __thiscall CWnd::accDoDefaultAction(void)

{
  long lVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e562. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = accDoDefaultAction();
  return lVar1;
}



// ====== put_accName @ 0040e568 ======

long __thiscall CWnd::put_accName(void)

{
  long lVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e568. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = put_accName();
  return lVar1;
}



// ====== put_accValue @ 0040e56e ======

long __thiscall CWnd::put_accValue(void)

{
  long lVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e56e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = put_accValue();
  return lVar1;
}



// ====== SetProxy @ 0040e574 ======

long __thiscall CWnd::SetProxy(CWnd *this,IAccessibleProxy *param_1)

{
  long lVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e574. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = SetProxy(this,param_1);
  return lVar1;
}



// ====== CreateAccessibleProxy @ 0040e57a ======

long __thiscall CWnd::CreateAccessibleProxy(CWnd *this,uint param_1,long param_2,long *param_3)

{
  long lVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e57a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = CreateAccessibleProxy(this,param_1,param_2,param_3);
  return lVar1;
}



// ====== OnCommand @ 0040e580 ======

int __thiscall CWnd::OnCommand(CWnd *this,uint param_1,long param_2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e580. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = OnCommand(this,param_1,param_2);
  return iVar1;
}



// ====== OnNotify @ 0040e586 ======

int __thiscall CWnd::OnNotify(CWnd *this,uint param_1,long param_2,long *param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e586. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = OnNotify(this,param_1,param_2,param_3);
  return iVar1;
}



// ====== GetSuperWndProcAddr @ 0040e58c ======

_func_long_HWND___ptr_uint_uint_long ** __thiscall CWnd::GetSuperWndProcAddr(CWnd *this)

{
  _func_long_HWND___ptr_uint_uint_long **pp_Var1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e58c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pp_Var1 = GetSuperWndProcAddr(this);
  return pp_Var1;
}



// ====== PreTranslateMessage @ 0040e592 ======

int __thiscall CDialog::PreTranslateMessage(CDialog *this,tagMSG *param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e592. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = PreTranslateMessage(this,param_1);
  return iVar1;
}



// ====== OnAmbientProperty @ 0040e598 ======

int __thiscall
CWnd::OnAmbientProperty(CWnd *this,COleControlSite *param_1,long param_2,tagVARIANT *param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e598. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = OnAmbientProperty(this,param_1,param_2,param_3);
  return iVar1;
}



// ====== WindowProc @ 0040e59e ======

long __thiscall CWnd::WindowProc(CWnd *this,uint param_1,uint param_2,long param_3)

{
  long lVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e59e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = WindowProc(this,param_1,param_2,param_3);
  return lVar1;
}



// ====== OnWndMsg @ 0040e5a4 ======

int __thiscall CWnd::OnWndMsg(CWnd *this,uint param_1,uint param_2,long param_3,long *param_4)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e5a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = OnWndMsg(this,param_1,param_2,param_3,param_4);
  return iVar1;
}



// ====== DefWindowProcW @ 0040e5aa ======

long __thiscall CWnd::DefWindowProcW(CWnd *this,uint param_1,uint param_2,long param_3)

{
  long lVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e5aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = DefWindowProcW(this,param_1,param_2,param_3);
  return lVar1;
}



// ====== PostNcDestroy @ 0040e5b0 ======

void __thiscall CWnd::PostNcDestroy(CWnd *this)

{
                    /* WARNING: Could not recover jumptable at 0x0040e5b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  PostNcDestroy(this);
  return;
}



// ====== OnChildNotify @ 0040e5b6 ======

int __thiscall CWnd::OnChildNotify(CWnd *this,uint param_1,uint param_2,long param_3,long *param_4)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e5b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = OnChildNotify(this,param_1,param_2,param_3,param_4);
  return iVar1;
}



// ====== OnTouchInputs @ 0040e5bc ======

int __thiscall CWnd::OnTouchInputs(CWnd *this,uint param_1,tagTOUCHINPUT *param_2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e5bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = OnTouchInputs(this,param_1,param_2);
  return iVar1;
}



// ====== OnTouchInput @ 0040e5c2 ======

int __thiscall CWnd::OnTouchInput(void)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e5c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = OnTouchInput();
  return iVar1;
}



// ====== GetGestureStatus @ 0040e5c8 ======

ulong __thiscall CWnd::GetGestureStatus(void)

{
  ulong uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e5c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = GetGestureStatus();
  return uVar1;
}



// ====== OnGestureZoom @ 0040e5ce ======

int __thiscall CWnd::OnGestureZoom(void)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e5ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = OnGestureZoom();
  return iVar1;
}



// ====== OnGesturePan @ 0040e5d4 ======

int __thiscall CWnd::OnGesturePan(void)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e5d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = OnGesturePan();
  return iVar1;
}



// ====== OnGestureRotate @ 0040e5da ======

int __thiscall CWnd::OnGestureRotate(void)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e5da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = OnGestureRotate();
  return iVar1;
}



// ====== OnGestureTwoFingerTap @ 0040e5e0 ======

int __thiscall CWnd::OnGestureTwoFingerTap(void)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e5e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = OnGestureTwoFingerTap();
  return iVar1;
}



// ====== OnGesturePressAndTap @ 0040e5e6 ======

int __thiscall CWnd::OnGesturePressAndTap(void)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e5e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = OnGesturePressAndTap();
  return iVar1;
}



// ====== CheckAutoCenter @ 0040e5ec ======

int __thiscall CDialog::CheckAutoCenter(CDialog *this)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e5ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = CheckAutoCenter(this);
  return iVar1;
}



// ====== IsFrameWnd @ 0040e5f2 ======

int __thiscall CWnd::IsFrameWnd(CWnd *this)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e5f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = IsFrameWnd(this);
  return iVar1;
}



// ====== CreateControlContainer @ 0040e5f8 ======

int __thiscall CWnd::CreateControlContainer(CWnd *this,COleControlContainer **param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e5f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = CreateControlContainer(this,param_1);
  return iVar1;
}



// ====== CreateControlSite @ 0040e5fe ======

int __thiscall
CWnd::CreateControlSite
          (CWnd *this,COleControlContainer *param_1,COleControlSite **param_2,uint param_3,
          _GUID *param_4)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e5fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = CreateControlSite(this,param_1,param_2,param_3,param_4);
  return iVar1;
}



// ====== SetOccDialogInfo @ 0040e604 ======

int __thiscall CDialog::SetOccDialogInfo(CDialog *this,_AFX_OCC_DIALOG_INFO *param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e604. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = SetOccDialogInfo(this,param_1);
  return iVar1;
}



// ====== GetOccDialogInfo @ 0040e60a ======

_AFX_OCC_DIALOG_INFO * __thiscall CDialog::GetOccDialogInfo(CDialog *this)

{
  _AFX_OCC_DIALOG_INFO *p_Var1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e60a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  p_Var1 = GetOccDialogInfo(this);
  return p_Var1;
}



// ====== Create @ 0040e610 ======

int __thiscall CDialog::Create(CDialog *this,wchar_t *param_1,CWnd *param_2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e610. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = Create(this,param_1,param_2);
  return iVar1;
}



// ====== CreateIndirect @ 0040e616 ======

int __thiscall CDialog::CreateIndirect(CDialog *this,void *param_1,CWnd *param_2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e616. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = CreateIndirect(this,param_1,param_2);
  return iVar1;
}



// ====== CreateIndirect @ 0040e61c ======

int __thiscall
CDialog::CreateIndirect(CDialog *this,DLGTEMPLATE *param_1,CWnd *param_2,void *param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e61c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = CreateIndirect(this,param_1,param_2,param_3);
  return iVar1;
}



// ====== DoModal @ 0040e622 ======

int __thiscall CDialog::DoModal(CDialog *this)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e622. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = DoModal(this);
  return iVar1;
}



// ====== OnInitDialog @ 0040e628 ======

int __thiscall CDialog::OnInitDialog(CDialog *this)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e628. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = OnInitDialog(this);
  return iVar1;
}



// ====== OnSetFont @ 0040e62e ======

void __thiscall CDialog::OnSetFont(CDialog *this,CFont *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0040e62e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  OnSetFont(this,param_1);
  return;
}



// ====== OnOK @ 0040e634 ======

void __thiscall CDialog::OnOK(CDialog *this)

{
                    /* WARNING: Could not recover jumptable at 0x0040e634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  OnOK(this);
  return;
}



// ====== OnCancel @ 0040e63a ======

void __thiscall CDialog::OnCancel(CDialog *this)

{
                    /* WARNING: Could not recover jumptable at 0x0040e63a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  OnCancel(this);
  return;
}



// ====== PreInitDialog @ 0040e640 ======

void __thiscall CDialog::PreInitDialog(CDialog *this)

{
                    /* WARNING: Could not recover jumptable at 0x0040e640. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  PreInitDialog(this);
  return;
}



// ====== ~CStdioFile @ 0040e646 ======

void __thiscall CStdioFile::~CStdioFile(CStdioFile *this)

{
                    /* WARNING: Could not recover jumptable at 0x0040e646. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ~CStdioFile(this);
  return;
}



// ====== GetThisMessageMap @ 0040e64c ======

AFX_MSGMAP * CDialog::GetThisMessageMap(void)

{
  AFX_MSGMAP *pAVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e64c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pAVar1 = GetThisMessageMap();
  return pAVar1;
}



// ====== CWinApp @ 0040e65e ======

void __thiscall CWinApp::CWinApp(CWinApp *this,wchar_t *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0040e65e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CWinApp(this,param_1);
  return;
}



// ====== GetRuntimeClass @ 0040e664 ======

CRuntimeClass * __thiscall CWinApp::GetRuntimeClass(CWinApp *this)

{
  CRuntimeClass *pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e664. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = GetRuntimeClass(this);
  return pCVar1;
}



// ====== OnCmdMsg @ 0040e66a ======

int __thiscall
CCmdTarget::OnCmdMsg
          (CCmdTarget *this,uint param_1,int param_2,void *param_3,AFX_CMDHANDLERINFO *param_4)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e66a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = OnCmdMsg(this,param_1,param_2,param_3,param_4);
  return iVar1;
}



// ====== OnFinalRelease @ 0040e670 ======

void __thiscall CCmdTarget::OnFinalRelease(CCmdTarget *this)

{
                    /* WARNING: Could not recover jumptable at 0x0040e670. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  OnFinalRelease(this);
  return;
}



// ====== GetInterfaceMap @ 0040e676 ======

AFX_INTERFACEMAP * __thiscall CCmdTarget::GetInterfaceMap(CCmdTarget *this)

{
  AFX_INTERFACEMAP *pAVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e676. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pAVar1 = GetInterfaceMap(this);
  return pAVar1;
}



// ====== Run @ 0040e67c ======

int __thiscall CWinApp::Run(CWinApp *this)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e67c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = Run(this);
  return iVar1;
}



// ====== PreTranslateMessage @ 0040e682 ======

int __thiscall CWinThread::PreTranslateMessage(CWinThread *this,tagMSG *param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e682. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = PreTranslateMessage(this,param_1);
  return iVar1;
}



// ====== PumpMessage @ 0040e688 ======

int __thiscall CWinThread::PumpMessage(CWinThread *this)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e688. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = PumpMessage(this);
  return iVar1;
}



// ====== OnIdle @ 0040e68e ======

int __thiscall CWinApp::OnIdle(CWinApp *this,long param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e68e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = OnIdle(this,param_1);
  return iVar1;
}



// ====== IsIdleMessage @ 0040e694 ======

int __thiscall CWinThread::IsIdleMessage(CWinThread *this,tagMSG *param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e694. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = IsIdleMessage(this,param_1);
  return iVar1;
}



// ====== ProcessWndProcException @ 0040e69a ======

long __thiscall CWinApp::ProcessWndProcException(CWinApp *this,CException *param_1,tagMSG *param_2)

{
  long lVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e69a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = ProcessWndProcException(this,param_1,param_2);
  return lVar1;
}



// ====== ProcessMessageFilter @ 0040e6a0 ======

int __thiscall CWinThread::ProcessMessageFilter(CWinThread *this,int param_1,tagMSG *param_2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e6a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = ProcessMessageFilter(this,param_1,param_2);
  return iVar1;
}



// ====== GetMainWnd @ 0040e6a6 ======

CWnd * __thiscall CWinThread::GetMainWnd(CWinThread *this)

{
  CWnd *pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e6a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = GetMainWnd(this);
  return pCVar1;
}



// ====== Delete @ 0040e6ac ======

void __thiscall CWinThread::Delete(CWinThread *this)

{
                    /* WARNING: Could not recover jumptable at 0x0040e6ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Delete(this);
  return;
}



// ====== GetProfileIntW @ 0040e6b2 ======

uint __thiscall CWinApp::GetProfileIntW(CWinApp *this,wchar_t *param_1,wchar_t *param_2,int param_3)

{
  uint uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e6b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = GetProfileIntW(this,param_1,param_2,param_3);
  return uVar1;
}



// ====== WriteProfileInt @ 0040e6b8 ======

int __thiscall CWinApp::WriteProfileInt(CWinApp *this,wchar_t *param_1,wchar_t *param_2,int param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e6b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = WriteProfileInt(this,param_1,param_2,param_3);
  return iVar1;
}



// ====== GetProfileStringW @ 0040e6be ======

void __thiscall
CWinApp::GetProfileStringW(CWinApp *this,wchar_t *param_1,wchar_t *param_2,wchar_t *param_3)

{
                    /* WARNING: Could not recover jumptable at 0x0040e6be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetProfileStringW(this,param_1,param_2,param_3);
  return;
}



// ====== WriteProfileStringW @ 0040e6c4 ======

int __thiscall
CWinApp::WriteProfileStringW(CWinApp *this,wchar_t *param_1,wchar_t *param_2,wchar_t *param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e6c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = WriteProfileStringW(this,param_1,param_2,param_3);
  return iVar1;
}



// ====== GetProfileBinary @ 0040e6ca ======

int __thiscall
CWinApp::GetProfileBinary
          (CWinApp *this,wchar_t *param_1,wchar_t *param_2,uchar **param_3,uint *param_4)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e6ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetProfileBinary(this,param_1,param_2,param_3,param_4);
  return iVar1;
}



// ====== WriteProfileBinary @ 0040e6d0 ======

int __thiscall
CWinApp::WriteProfileBinary
          (CWinApp *this,wchar_t *param_1,wchar_t *param_2,uchar *param_3,uint param_4)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e6d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = WriteProfileBinary(this,param_1,param_2,param_3,param_4);
  return iVar1;
}



// ====== InitLibId @ 0040e6d6 ======

void __thiscall CWinApp::InitLibId(CWinApp *this)

{
                    /* WARNING: Could not recover jumptable at 0x0040e6d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  InitLibId(this);
  return;
}



// ====== Register @ 0040e6dc ======

int __thiscall CWinApp::Register(CWinApp *this)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e6dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = Register(this);
  return iVar1;
}



// ====== Unregister @ 0040e6e2 ======

int __thiscall CWinApp::Unregister(CWinApp *this)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e6e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = Unregister(this);
  return iVar1;
}



// ====== OpenDocumentFile @ 0040e6e8 ======

CDocument * __thiscall CWinApp::OpenDocumentFile(CWinApp *this,wchar_t *param_1,int param_2)

{
  CDocument *pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e6e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = OpenDocumentFile(this,param_1,param_2);
  return pCVar1;
}



// ====== OpenDocumentFile @ 0040e6ee ======

CDocument * __thiscall CWinApp::OpenDocumentFile(CWinApp *this,wchar_t *param_1)

{
  CDocument *pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e6ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = OpenDocumentFile(this,param_1);
  return pCVar1;
}



// ====== AddToRecentFileList @ 0040e6f4 ======

void __thiscall CWinApp::AddToRecentFileList(CWinApp *this,wchar_t *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0040e6f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  AddToRecentFileList(this,param_1);
  return;
}



// ====== InitApplication @ 0040e6fa ======

int __thiscall CWinApp::InitApplication(CWinApp *this)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e6fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = InitApplication(this);
  return iVar1;
}



// ====== SaveAllModified @ 0040e700 ======

int __thiscall CWinApp::SaveAllModified(CWinApp *this)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e700. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = SaveAllModified(this);
  return iVar1;
}



// ====== DoMessageBox @ 0040e706 ======

int __thiscall CWinApp::DoMessageBox(CWinApp *this,wchar_t *param_1,uint param_2,uint param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e706. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = DoMessageBox(this,param_1,param_2,param_3);
  return iVar1;
}



// ====== DoWaitCursor @ 0040e70c ======

void __thiscall CWinApp::DoWaitCursor(CWinApp *this,int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0040e70c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DoWaitCursor(this,param_1);
  return;
}



// ====== OnDDECommand @ 0040e712 ======

int __thiscall CWinApp::OnDDECommand(CWinApp *this,wchar_t *param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e712. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = OnDDECommand(this,param_1);
  return iVar1;
}



// ====== WinHelpW @ 0040e718 ======

void __thiscall CWinApp::WinHelpW(CWinApp *this,ulong param_1,uint param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0040e718. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  WinHelpW(this,param_1,param_2);
  return;
}



// ====== HtmlHelpW @ 0040e71e ======

void __thiscall CWinApp::HtmlHelpW(CWinApp *this,ulong param_1,uint param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0040e71e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HtmlHelpW(this,param_1,param_2);
  return;
}



// ====== WinHelpInternal @ 0040e724 ======

void __thiscall CWinApp::WinHelpInternal(CWinApp *this,ulong param_1,uint param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0040e724. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  WinHelpInternal(this,param_1,param_2);
  return;
}



// ====== RegisterWithRestartManager @ 0040e72a ======

long __thiscall
CWinApp::RegisterWithRestartManager
          (CWinApp *this,wchar_t *param_1,ulong param_2,_func_ulong_void_ptr *param_3,void *param_4,
          ulong param_5,ulong param_6)

{
  long lVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e72a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = RegisterWithRestartManager(this,param_1,param_2,param_3,param_4,param_5,param_6);
  return lVar1;
}



// ====== RegisterWithRestartManager @ 0040e730 ======

long __thiscall
CWinApp::RegisterWithRestartManager
          (CWinApp *this,int param_1,
          CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
          *param_2)

{
  long lVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e730. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = RegisterWithRestartManager(this,param_1,param_2);
  return lVar1;
}



// ====== ApplicationRecoveryCallback @ 0040e736 ======

ulong __thiscall CWinApp::ApplicationRecoveryCallback(CWinApp *this,void *param_1)

{
  ulong uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e736. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = ApplicationRecoveryCallback(this,param_1);
  return uVar1;
}



// ====== GetDataRecoveryHandler @ 0040e73c ======

CDataRecoveryHandler * __thiscall CWinApp::GetDataRecoveryHandler(CWinApp *this)

{
  CDataRecoveryHandler *pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e73c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = GetDataRecoveryHandler(this);
  return pCVar1;
}



// ====== IsTaskbarInteractionEnabled @ 0040e742 ======

int __thiscall CWinApp::IsTaskbarInteractionEnabled(CWinApp *this)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e742. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = IsTaskbarInteractionEnabled(this);
  return iVar1;
}



// ====== RestartInstance @ 0040e748 ======

int __thiscall CWinApp::RestartInstance(CWinApp *this)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e748. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = RestartInstance(this);
  return iVar1;
}



// ====== LoadAppLangResourceDLL @ 0040e74e ======

HINSTANCE__ * __thiscall CWinApp::LoadAppLangResourceDLL(CWinApp *this)

{
  HINSTANCE__ *pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e74e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = LoadAppLangResourceDLL(this);
  return pHVar1;
}



// ====== LoadSysPolicies @ 0040e754 ======

int __thiscall CWinApp::LoadSysPolicies(CWinApp *this)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e754. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = LoadSysPolicies(this);
  return iVar1;
}



// ====== ~CWinApp @ 0040e75a ======

void __thiscall CWinApp::~CWinApp(CWinApp *this)

{
                    /* WARNING: Could not recover jumptable at 0x0040e75a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ~CWinApp(this);
  return;
}



// ====== ExitInstance @ 0040e760 ======

int __thiscall CWinApp::ExitInstance(CWinApp *this)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e760. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = ExitInstance(this);
  return iVar1;
}



// ====== SetRegistryKey @ 0040e766 ======

void __thiscall CWinApp::SetRegistryKey(CWinApp *this,wchar_t *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0040e766. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SetRegistryKey(this,param_1);
  return;
}



// ====== AfxEnableControlContainer @ 0040e76c ======

void __cdecl AfxEnableControlContainer(COccManager *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0040e76c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  AfxEnableControlContainer(param_1);
  return;
}



// ====== InitInstance @ 0040e772 ======

int __thiscall CWinApp::InitInstance(CWinApp *this)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e772. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = InitInstance(this);
  return iVar1;
}



// ====== AfxMessageBox @ 0040e778 ======

int AfxMessageBox(wchar_t *param_1,uint param_2,uint param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e778. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = AfxMessageBox(param_1,param_2,param_3);
  return iVar1;
}



// ====== SetWindowTextW @ 0040e77e ======

void __thiscall CWnd::SetWindowTextW(CWnd *this,wchar_t *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0040e77e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SetWindowTextW(this,param_1);
  return;
}



// ====== GetDlgItem @ 0040e784 ======

CWnd * __thiscall CWnd::GetDlgItem(CWnd *this,int param_1)

{
  CWnd *pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e784. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = GetDlgItem(this,param_1);
  return pCVar1;
}



// ====== EndDialog @ 0040e78a ======

void __thiscall CDialog::EndDialog(CDialog *this,int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0040e78a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  EndDialog(this,param_1);
  return;
}



// ====== IsWindowEnabled @ 0040e790 ======

int __thiscall CWnd::IsWindowEnabled(CWnd *this)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e790. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = IsWindowEnabled(this);
  return iVar1;
}



// ====== AfxThrowInvalidArgException @ 0040e796 ======

void AfxThrowInvalidArgException(void)

{
                    /* WARNING: Could not recover jumptable at 0x0040e796. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  AfxThrowInvalidArgException();
  return;
}



// ====== GetRuntimeClass @ 0040e79c ======

CRuntimeClass * __thiscall CGdiObject::GetRuntimeClass(CGdiObject *this)

{
  CRuntimeClass *pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e79c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = GetRuntimeClass(this);
  return pCVar1;
}



// ====== DeleteObject @ 0040e7a2 ======

int __thiscall CGdiObject::DeleteObject(CGdiObject *this)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e7a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = DeleteObject(this);
  return iVar1;
}



// ====== GetRuntimeClass @ 0040e7a8 ======

CRuntimeClass * __thiscall CBrush::GetRuntimeClass(CBrush *this)

{
  CRuntimeClass *pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e7a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = GetRuntimeClass(this);
  return pCVar1;
}



// ====== Attach @ 0040e7ae ======

int __thiscall CGdiObject::Attach(CGdiObject *this,void *param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e7ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = Attach(this,param_1);
  return iVar1;
}



// ====== FromHandle @ 0040e7b4 ======

CGdiObject * CGdiObject::FromHandle(void *param_1)

{
  CGdiObject *pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e7b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = FromHandle(param_1);
  return pCVar1;
}



// ====== GetRuntimeClass @ 0040e7ba ======

CRuntimeClass * __thiscall CFont::GetRuntimeClass(CFont *this)

{
  CRuntimeClass *pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e7ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = GetRuntimeClass(this);
  return pCVar1;
}



// ====== FromHandle @ 0040e7c0 ======

CMenu * CMenu::FromHandle(HMENU__ *param_1)

{
  CMenu *pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e7c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = FromHandle(param_1);
  return pCVar1;
}



// ====== MoveWindow @ 0040e7c6 ======

void __thiscall
CWnd::MoveWindow(CWnd *this,int param_1,int param_2,int param_3,int param_4,int param_5)

{
                    /* WARNING: Could not recover jumptable at 0x0040e7c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  MoveWindow(this,param_1,param_2,param_3,param_4,param_5);
  return;
}



// ====== FromHandle @ 0040e7cc ======

CWnd * CWnd::FromHandle(HWND__ *param_1)

{
  CWnd *pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e7cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = FromHandle(param_1);
  return pCVar1;
}



// ====== Default @ 0040e7d2 ======

long __thiscall CWnd::Default(CWnd *this)

{
  long lVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e7d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = Default(this);
  return lVar1;
}



// ====== CWnd @ 0040e7d8 ======

void __thiscall CWnd::CWnd(CWnd *this)

{
                    /* WARNING: Could not recover jumptable at 0x0040e7d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CWnd(this);
  return;
}



// ====== GetRuntimeClass @ 0040e7de ======

CRuntimeClass * __thiscall CStatic::GetRuntimeClass(CStatic *this)

{
  CRuntimeClass *pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e7de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = GetRuntimeClass(this);
  return pCVar1;
}



// ====== GetMessageMap @ 0040e7e4 ======

AFX_MSGMAP * __thiscall CWnd::GetMessageMap(CWnd *this)

{
  AFX_MSGMAP *pAVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e7e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pAVar1 = GetMessageMap(this);
  return pAVar1;
}



// ====== PreTranslateMessage @ 0040e7ea ======

int __thiscall CWnd::PreTranslateMessage(CWnd *this,tagMSG *param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e7ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = PreTranslateMessage(this,param_1);
  return iVar1;
}



// ====== OnChildNotify @ 0040e7f0 ======

int __thiscall
CStatic::OnChildNotify(CStatic *this,uint param_1,uint param_2,long param_3,long *param_4)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e7f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = OnChildNotify(this,param_1,param_2,param_3,param_4);
  return iVar1;
}



// ====== CheckAutoCenter @ 0040e7f6 ======

int __thiscall CWnd::CheckAutoCenter(CWnd *this)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e7f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = CheckAutoCenter(this);
  return iVar1;
}



// ====== SetOccDialogInfo @ 0040e7fc ======

int __thiscall CWnd::SetOccDialogInfo(CWnd *this,_AFX_OCC_DIALOG_INFO *param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e7fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = SetOccDialogInfo(this,param_1);
  return iVar1;
}



// ====== GetOccDialogInfo @ 0040e802 ======

_AFX_OCC_DIALOG_INFO * __thiscall CWnd::GetOccDialogInfo(CWnd *this)

{
  _AFX_OCC_DIALOG_INFO *p_Var1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e802. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  p_Var1 = GetOccDialogInfo(this);
  return p_Var1;
}



// ====== Create @ 0040e808 ======

int __thiscall
CStatic::Create(CStatic *this,wchar_t *param_1,ulong param_2,tagRECT *param_3,CWnd *param_4,
               uint param_5)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e808. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = Create(this,param_1,param_2,param_3,param_4,param_5);
  return iVar1;
}



// ====== DrawItem @ 0040e80e ======

void __thiscall CStatic::DrawItem(CStatic *this,tagDRAWITEMSTRUCT *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0040e80e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DrawItem(this,param_1);
  return;
}



// ====== ~CStatic @ 0040e814 ======

void __thiscall CStatic::~CStatic(CStatic *this)

{
                    /* WARNING: Could not recover jumptable at 0x0040e814. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ~CStatic(this);
  return;
}



// ====== GetRuntimeClass @ 0040e81a ======

CRuntimeClass * __thiscall CProgressCtrl::GetRuntimeClass(CProgressCtrl *this)

{
  CRuntimeClass *pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e81a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = GetRuntimeClass(this);
  return pCVar1;
}



// ====== Create @ 0040e820 ======

int __thiscall
CProgressCtrl::Create(CProgressCtrl *this,ulong param_1,tagRECT *param_2,CWnd *param_3,uint param_4)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e820. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = Create(this,param_1,param_2,param_3,param_4);
  return iVar1;
}



// ====== CreateEx @ 0040e826 ======

int __thiscall
CProgressCtrl::CreateEx
          (CProgressCtrl *this,ulong param_1,ulong param_2,tagRECT *param_3,CWnd *param_4,
          uint param_5)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e826. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = CreateEx(this,param_1,param_2,param_3,param_4,param_5);
  return iVar1;
}



// ====== ~CProgressCtrl @ 0040e82c ======

void __thiscall CProgressCtrl::~CProgressCtrl(CProgressCtrl *this)

{
                    /* WARNING: Could not recover jumptable at 0x0040e82c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ~CProgressCtrl(this);
  return;
}



// ====== DDX_Control @ 0040e832 ======

void DDX_Control(CDataExchange *param_1,int param_2,CWnd *param_3)

{
                    /* WARNING: Could not recover jumptable at 0x0040e832. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DDX_Control(param_1,param_2,param_3);
  return;
}



// ====== OnPaint @ 0040e838 ======

void __thiscall CDialog::OnPaint(CDialog *this)

{
                    /* WARNING: Could not recover jumptable at 0x0040e838. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  OnPaint(this);
  return;
}



// ====== ~CPaintDC @ 0040e83e ======

void __thiscall CPaintDC::~CPaintDC(CPaintDC *this)

{
                    /* WARNING: Could not recover jumptable at 0x0040e83e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ~CPaintDC(this);
  return;
}



// ====== CPaintDC @ 0040e844 ======

void __thiscall CPaintDC::CPaintDC(CPaintDC *this,CWnd *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0040e844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CPaintDC(this,param_1);
  return;
}



// ====== SetBkMode @ 0040e84a ======

int __thiscall CDC::SetBkMode(CDC *this,int param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e84a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = SetBkMode(this,param_1);
  return iVar1;
}



// ====== GetDlgCtrlID @ 0040e850 ======

int __thiscall CWnd::GetDlgCtrlID(CWnd *this)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e850. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetDlgCtrlID(this);
  return iVar1;
}



// ====== OnCtlColor @ 0040e856 ======

HBRUSH__ * __thiscall CWnd::OnCtlColor(CWnd *this,CDC *param_1,CWnd *param_2,uint param_3)

{
  HBRUSH__ *pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e856. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = OnCtlColor(this,param_1,param_2,param_3);
  return pHVar1;
}



// ====== DeleteImageList @ 0040e85c ======

int __thiscall CImageList::DeleteImageList(CImageList *this)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e85c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = DeleteImageList(this);
  return iVar1;
}



// ====== OnDestroy @ 0040e862 ======

void __thiscall CWnd::OnDestroy(CWnd *this)

{
                    /* WARNING: Could not recover jumptable at 0x0040e862. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  OnDestroy(this);
  return;
}



// ====== ShowWindow @ 0040e868 ======

int __thiscall CWnd::ShowWindow(CWnd *this,int param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e868. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = ShowWindow(this,param_1);
  return iVar1;
}



// ====== EnableWindow @ 0040e86e ======

int __thiscall CWnd::EnableWindow(CWnd *this,int param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e86e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = EnableWindow(this,param_1);
  return iVar1;
}



// ====== ~CImageList @ 0040e874 ======

void __thiscall CImageList::~CImageList(CImageList *this)

{
                    /* WARNING: Could not recover jumptable at 0x0040e874. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ~CImageList(this);
  return;
}



// ====== CImageList @ 0040e87a ======

void __thiscall CImageList::CImageList(CImageList *this)

{
                    /* WARNING: Could not recover jumptable at 0x0040e87a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CImageList(this);
  return;
}



// ====== GetRuntimeClass @ 0040e880 ======

CRuntimeClass * __thiscall CDialog::GetRuntimeClass(CDialog *this)

{
  CRuntimeClass *pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = GetRuntimeClass(this);
  return pCVar1;
}



// ====== ScreenToClient @ 0040e886 ======

void __thiscall CWnd::ScreenToClient(CWnd *this,tagRECT *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0040e886. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ScreenToClient(this,param_1);
  return;
}



// ====== Create @ 0040e88c ======

int __thiscall
CImageList::Create(CImageList *this,int param_1,int param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e88c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = Create(this,param_1,param_2,param_3,param_4,param_5);
  return iVar1;
}



// ====== GetWindowTextW @ 0040e892 ======

void __thiscall
CWnd::GetWindowTextW
          (CWnd *this,
          CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
          *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0040e892. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetWindowTextW(this,param_1);
  return;
}



// ====== AfxBeginThread @ 0040e898 ======

CWinThread *
AfxBeginThread(_func_uint_void_ptr *param_1,void *param_2,int param_3,uint param_4,ulong param_5,
              _SECURITY_ATTRIBUTES *param_6)

{
  CWinThread *pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e898. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = AfxBeginThread(param_1,param_2,param_3,param_4,param_5,param_6);
  return pCVar1;
}



// ====== ___tmainCRTStartup @ 0040e8e9 ======

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    ___tmainCRTStartup
   
   Library: Visual Studio 2010 Release */

int ___tmainCRTStartup(void)

{
  wchar_t wVar1;
  LONG LVar2;
  int iVar3;
  BOOL BVar4;
  uint uVar5;
  _STARTUPINFOW local_70;
  wchar_t *local_28;
  int local_24;
  uint local_20;
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_00415e48;
  uStack_c = 0x40e8f5;
  local_20 = 0;
  GetStartupInfoW(&local_70);
  if (DAT_00417a80 == 0) {
    HeapSetInformation((HANDLE)0x0,HeapEnableTerminationOnCorruption,(PVOID)0x0,0);
  }
  local_8 = (undefined *)0x0;
  iVar3 = *(int *)((int)Self + 4);
  local_24 = 0;
  do {
    LVar2 = InterlockedCompareExchange((LONG *)&DAT_00417a74,iVar3,0);
    if (LVar2 == 0) {
LAB_0040e954:
      if (DAT_00417a70 == 1) {
        _amsg_exit(0x1f);
      }
      else if (DAT_00417a70 == 0) {
        DAT_00417a70 = 1;
        iVar3 = initterm_e(&DAT_00411644,&DAT_00411650);
        if (iVar3 != 0) {
          return 0xff;
        }
      }
      else {
        DAT_00417730 = 1;
      }
      if (DAT_00417a70 == 1) {
        initterm(&DAT_00411628,&DAT_00411640);
        DAT_00417a70 = 2;
      }
      if (local_24 == 0) {
        InterlockedExchange((LONG *)&DAT_00417a74,0);
      }
      if ((DAT_00417a84 != (code *)0x0) &&
         (BVar4 = __IsNonwritableInCurrentImage((PBYTE)&DAT_00417a84), BVar4 != 0)) {
        (*DAT_00417a84)(0,2,0);
      }
      local_28 = *(wchar_t **)_wcmdln_exref;
      while ((wVar1 = *local_28, 0x20 < (ushort)wVar1 || ((wVar1 != L'\0' && (local_20 != 0))))) {
        if (wVar1 == L'\"') {
          local_20 = (uint)(local_20 == 0);
        }
        local_28 = local_28 + 1;
      }
      for (; (*local_28 != L'\0' && ((ushort)*local_28 < 0x21)); local_28 = local_28 + 1) {
      }
      if (((byte)local_70.dwFlags & 1) == 0) {
        uVar5 = 10;
      }
      else {
        uVar5 = (uint)local_70.wShowWindow;
      }
      DAT_0041772c = FUN_0040f24e((HINSTANCE__ *)&IMAGE_DOS_HEADER_00400000,(HINSTANCE__ *)0x0,
                                  local_28,uVar5);
      if (DAT_00417720 != 0) {
        if (DAT_00417730 == 0) {
          _cexit();
        }
        return DAT_0041772c;
      }
                    /* WARNING: Subroutine does not return */
      exit(DAT_0041772c);
    }
    if (LVar2 == iVar3) {
      local_24 = 1;
      goto LAB_0040e954;
    }
    Sleep(1000);
  } while( true );
}



// ====== entry @ 0040eb74 ======

void entry(void)

{
  ___security_init_cookie();
  ___tmainCRTStartup();
  return;
}



// ====== __CxxFrameHandler3 @ 0040eb7e ======

void __CxxFrameHandler3(void)

{
                    /* WARNING: Could not recover jumptable at 0x0040eb7e. Too many branches */
                    /* WARNING: Subroutine does not return */
                    /* WARNING: Treating indirect jump as call */
  __CxxFrameHandler3();
  return;
}



// ====== __security_check_cookie @ 0040eb84 ======

/* Library Function - Single Match
    @__security_check_cookie@4
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release
   __fastcall __security_check_cookie,4 */

void __fastcall __security_check_cookie(int param_1)

{
  if (param_1 == DAT_00417200) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___report_gsfailure();
}



// ====== FID_conflict:`vector_deleting_destructor' @ 0040eb93 ======

/* Library Function - Multiple Matches With Different Base Names
    public: virtual void * __thiscall CDaoRelationFieldInfo::`vector deleting destructor'(unsigned
   int)
    public: virtual void * __thiscall exception::`vector deleting destructor'(unsigned int)
    public: virtual void * __thiscall std::exception::`vector deleting destructor'(unsigned int)
    public: virtual void * __thiscall logic_error::`vector deleting destructor'(unsigned int)
     5 names - too many to list
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

type_info * __thiscall FID_conflict__vector_deleting_destructor_(void *this,byte param_1)

{
  type_info *ptVar1;
  
  if ((param_1 & 2) == 0) {
    type_info::_type_info_dtor_internal_method(this);
    ptVar1 = this;
    if ((param_1 & 1) != 0) {
      operator_delete(this);
    }
  }
  else {
    ptVar1 = (type_info *)((int)this + -4);
    _eh_vector_destructor_iterator_
              (this,0xc,*(int *)ptVar1,type_info::_type_info_dtor_internal_method);
    if ((param_1 & 1) != 0) {
      operator_delete(ptVar1);
    }
  }
  return ptVar1;
}



// ====== what @ 0040ebe0 ======

char * __thiscall std::exception::what(exception *this)

{
  char *pcVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040ebe0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pcVar1 = what(this);
  return pcVar1;
}



// ====== _CxxThrowException @ 0040ebe6 ======

void _CxxThrowException(void *pExceptionObject,ThrowInfo *pThrowInfo)

{
                    /* WARNING: Could not recover jumptable at 0x0040ebe6. Too many branches */
                    /* WARNING: Subroutine does not return */
                    /* WARNING: Treating indirect jump as call */
  _CxxThrowException(pExceptionObject,pThrowInfo);
  return;
}



// ====== __alloca_probe @ 0040ec00 ======

/* WARNING: This is an inlined function */

void __alloca_probe(void)

{
  undefined1 *in_EAX;
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 unaff_retaddr;
  undefined1 auStack_4 [4];
  
  puVar2 = (undefined4 *)((int)&stack0x00000000 - (int)in_EAX & ~-(uint)(&stack0x00000000 < in_EAX))
  ;
  for (puVar1 = (undefined4 *)((uint)auStack_4 & 0xfffff000); puVar2 < puVar1;
      puVar1 = puVar1 + -0x400) {
  }
  *puVar2 = unaff_retaddr;
  return;
}



// ====== memset @ 0040ec2c ======

void * __cdecl memset(void *_Dst,int _Val,size_t _Size)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040ec2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = memset(_Dst,_Val,_Size);
  return pvVar1;
}



// ====== memcpy @ 0040ec32 ======

void * __cdecl memcpy(void *_Dst,void *_Src,size_t _Size)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040ec32. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = memcpy(_Dst,_Src,_Size);
  return pvVar1;
}



// ====== __onexit @ 0040ec38 ======

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __onexit
   
   Library: Visual Studio 2010 Release */

_onexit_t __cdecl __onexit(_onexit_t param_1)

{
  _onexit_t p_Var1;
  PVOID pvVar2;
  PVOID *ppvVar3;
  PVOID *ppvVar4;
  PVOID local_24;
  PVOID local_20 [5];
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_00415e68;
  uStack_c = 0x40ec44;
  local_20[0] = DecodePointer(DAT_00417a7c);
  if (local_20[0] == (PVOID)0xffffffff) {
    p_Var1 = _onexit(param_1);
  }
  else {
    _lock(8);
    local_8 = (undefined *)0x0;
    local_20[0] = DecodePointer(DAT_00417a7c);
    local_24 = DecodePointer(DAT_00417a78);
    ppvVar4 = &local_24;
    ppvVar3 = local_20;
    pvVar2 = EncodePointer(param_1);
    p_Var1 = (_onexit_t)__dllonexit(pvVar2,ppvVar3,ppvVar4);
    DAT_00417a7c = EncodePointer(local_20[0]);
    DAT_00417a78 = EncodePointer(local_24);
    local_8 = (undefined *)0xfffffffe;
    FUN_0040ecd0();
  }
  return p_Var1;
}



// ====== FUN_0040ecd0 @ 0040ecd0 ======

void FUN_0040ecd0(void)

{
  _unlock(8);
  return;
}



// ====== _atexit @ 0040ecd9 ======

/* Library Function - Single Match
    _atexit
   
   Library: Visual Studio 2010 Release */

int __cdecl _atexit(_func_4879 *param_1)

{
  _onexit_t p_Var1;
  
  p_Var1 = __onexit((_onexit_t)param_1);
  return (p_Var1 != (_onexit_t)0x0) - 1;
}



// ====== FUN_0040ecf0 @ 0040ecf0 ======

void __cdecl
FUN_0040ecf0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  except_handler4_common(&DAT_00417200,__security_check_cookie,param_1,param_2,param_3,param_4);
  return;
}



// ====== __ArrayUnwind @ 0040ed15 ======

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    void __stdcall __ArrayUnwind(void *,unsigned int,int,void (__thiscall*)(void *))
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release */

void __ArrayUnwind(void *param_1,uint param_2,int param_3,_func_void_void_ptr *param_4)

{
  void *in_stack_ffffffc8;
  
  while( true ) {
    param_3 = param_3 + -1;
    if (param_3 < 0) break;
    (*param_4)(in_stack_ffffffc8);
  }
  return;
}



// ====== `eh_vector_destructor_iterator' @ 0040ed73 ======

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    void __stdcall `eh vector destructor iterator'(void *,unsigned int,int,void (__thiscall*)(void
   *))
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void _eh_vector_destructor_iterator_
               (void *param_1,uint param_2,int param_3,_func_void_void_ptr *param_4)

{
  void *in_stack_ffffffd0;
  
  while( true ) {
    param_3 = param_3 + -1;
    if (param_3 < 0) break;
    (*param_4)(in_stack_ffffffd0);
  }
  FUN_0040edbe();
  return;
}



// ====== FUN_0040edbe @ 0040edbe ======

void FUN_0040edbe(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x1c) == 0) {
    __ArrayUnwind(*(void **)(unaff_EBP + 8),*(uint *)(unaff_EBP + 0xc),*(int *)(unaff_EBP + 0x10),
                  *(_func_void_void_ptr **)(unaff_EBP + 0x14));
  }
  return;
}



// ====== __CxxUnhandledExceptionFilter @ 0040edd6 ======

/* Library Function - Single Match
    long __stdcall __CxxUnhandledExceptionFilter(struct _EXCEPTION_POINTERS *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long __CxxUnhandledExceptionFilter(_EXCEPTION_POINTERS *param_1)

{
  PEXCEPTION_RECORD pEVar1;
  ULONG_PTR UVar2;
  
  pEVar1 = param_1->ExceptionRecord;
  if (((pEVar1->ExceptionCode == 0xe06d7363) && (pEVar1->NumberParameters == 3)) &&
     ((UVar2 = pEVar1->ExceptionInformation[0], UVar2 == 0x19930520 ||
      (((UVar2 == 0x19930521 || (UVar2 == 0x19930522)) || (UVar2 == 0x1994000)))))) {
                    /* WARNING: Subroutine does not return */
    terminate();
  }
  return 0;
}



// ====== _amsg_exit @ 0040ee26 ======

void __cdecl _amsg_exit(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0040ee26. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _amsg_exit(param_1);
  return;
}



// ====== FUN_0040ee2c @ 0040ee2c ======

/* WARNING: Removing unreachable block (ram,0x0040ee40) */
/* WARNING: Removing unreachable block (ram,0x0040ee46) */
/* WARNING: Removing unreachable block (ram,0x0040ee48) */

void FUN_0040ee2c(void)

{
  return;
}



// ====== FUN_0040ee52 @ 0040ee52 ======

/* WARNING: Removing unreachable block (ram,0x0040ee66) */
/* WARNING: Removing unreachable block (ram,0x0040ee6c) */
/* WARNING: Removing unreachable block (ram,0x0040ee6e) */

void FUN_0040ee52(void)

{
  return;
}



// ====== _XcptFilter @ 0040ee78 ======

int __cdecl _XcptFilter(ulong _ExceptionNum,_EXCEPTION_POINTERS *_ExceptionPtr)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040ee78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = _XcptFilter(_ExceptionNum,_ExceptionPtr);
  return iVar1;
}



// ====== __ValidateImageBase @ 0040ee80 ======

/* Library Function - Single Match
    __ValidateImageBase
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

BOOL __cdecl __ValidateImageBase(PBYTE pImageBase)

{
  if ((*(short *)pImageBase == 0x5a4d) &&
     (*(int *)(pImageBase + *(int *)(pImageBase + 0x3c)) == 0x4550)) {
    return (uint)((short)*(int *)((int)(pImageBase + *(int *)(pImageBase + 0x3c)) + 0x18) == 0x10b);
  }
  return 0;
}



// ====== __FindPESection @ 0040eec0 ======

/* Library Function - Single Match
    __FindPESection
   
   Library: Visual Studio 2010 Release */

PIMAGE_SECTION_HEADER __cdecl __FindPESection(PBYTE pImageBase,DWORD_PTR rva)

{
  int iVar1;
  PIMAGE_SECTION_HEADER p_Var2;
  uint uVar3;
  
  iVar1 = *(int *)(pImageBase + 0x3c);
  uVar3 = 0;
  p_Var2 = (PIMAGE_SECTION_HEADER)
           (pImageBase + *(ushort *)(pImageBase + iVar1 + 0x14) + 0x18 + iVar1);
  if (*(ushort *)(pImageBase + iVar1 + 6) != 0) {
    do {
      if ((p_Var2->VirtualAddress <= rva) &&
         (rva < (p_Var2->Misc).PhysicalAddress + p_Var2->VirtualAddress)) {
        return p_Var2;
      }
      uVar3 = uVar3 + 1;
      p_Var2 = p_Var2 + 1;
    } while (uVar3 < *(ushort *)(pImageBase + iVar1 + 6));
  }
  return (PIMAGE_SECTION_HEADER)0x0;
}



// ====== __IsNonwritableInCurrentImage @ 0040ef10 ======

/* Library Function - Single Match
    __IsNonwritableInCurrentImage
   
   Library: Visual Studio 2010 Release */

BOOL __cdecl __IsNonwritableInCurrentImage(PBYTE pTarget)

{
  BOOL BVar1;
  PIMAGE_SECTION_HEADER p_Var2;
  void *local_14;
  code *pcStack_10;
  uint local_c;
  undefined4 local_8;
  
  pcStack_10 = FUN_0040ecf0;
  local_14 = ExceptionList;
  local_c = DAT_00417200 ^ 0x415ec8;
  ExceptionList = &local_14;
  local_8 = 0;
  BVar1 = __ValidateImageBase((PBYTE)&IMAGE_DOS_HEADER_00400000);
  if (BVar1 != 0) {
    p_Var2 = __FindPESection((PBYTE)&IMAGE_DOS_HEADER_00400000,(DWORD_PTR)(pTarget + -0x400000));
    if (p_Var2 != (PIMAGE_SECTION_HEADER)0x0) {
      ExceptionList = local_14;
      return ~(p_Var2->Characteristics >> 0x1f) & 1;
    }
  }
  ExceptionList = local_14;
  return 0;
}



// ====== initterm @ 0040efcc ======

void __cdecl initterm(void)

{
                    /* WARNING: Could not recover jumptable at 0x0040efcc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  initterm();
  return;
}



// ====== initterm_e @ 0040efd2 ======

void __cdecl initterm_e(void)

{
                    /* WARNING: Could not recover jumptable at 0x0040efd2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  initterm_e();
  return;
}



// ====== __SEH_prolog4 @ 0040efe0 ======

/* WARNING: This is an inlined function */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Variable defined which should be unmapped: param_2 */
/* Library Function - Single Match
    __SEH_prolog4
   
   Library: Visual Studio */

void __cdecl __SEH_prolog4(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 unaff_retaddr;
  uint auStack_1c [5];
  undefined1 local_8 [8];
  
  iVar1 = -param_2;
  *(undefined4 *)((int)auStack_1c + iVar1 + 0x10) = unaff_EBX;
  *(undefined4 *)((int)auStack_1c + iVar1 + 0xc) = unaff_ESI;
  *(undefined4 *)((int)auStack_1c + iVar1 + 8) = unaff_EDI;
  *(uint *)((int)auStack_1c + iVar1 + 4) = DAT_00417200 ^ (uint)&param_2;
  *(undefined4 *)((int)auStack_1c + iVar1) = unaff_retaddr;
  ExceptionList = local_8;
  return;
}



// ====== __SEH_epilog4 @ 0040f025 ======

/* WARNING: This is an inlined function */
/* Library Function - Single Match
    __SEH_epilog4
   
   Library: Visual Studio */

void __SEH_epilog4(void)

{
  undefined4 *unaff_EBP;
  undefined4 unaff_retaddr;
  
  ExceptionList = (void *)unaff_EBP[-4];
  *unaff_EBP = unaff_retaddr;
  return;
}



// ====== FUN_0040f039 @ 0040f039 ======

void FUN_0040f039(void)

{
  errno_t eVar1;
  
  eVar1 = _controlfp_s((uint *)0x0,0x10000,0x30000);
  if (eVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  return;
}



// ====== FUN_0040f061 @ 0040f061 ======

undefined4 FUN_0040f061(void)

{
  return 0;
}



// ====== ___security_init_cookie @ 0040f064 ======

/* Library Function - Single Match
    ___security_init_cookie
   
   Library: Visual Studio 2010 Release */

void __cdecl ___security_init_cookie(void)

{
  DWORD DVar1;
  DWORD DVar2;
  DWORD DVar3;
  uint uVar4;
  LARGE_INTEGER local_14;
  _FILETIME local_c;
  
  local_c.dwLowDateTime = 0;
  local_c.dwHighDateTime = 0;
  if ((DAT_00417200 == 0xbb40e64e) || ((DAT_00417200 & 0xffff0000) == 0)) {
    GetSystemTimeAsFileTime(&local_c);
    uVar4 = local_c.dwHighDateTime ^ local_c.dwLowDateTime;
    DVar1 = GetCurrentProcessId();
    DVar2 = GetCurrentThreadId();
    DVar3 = GetTickCount();
    QueryPerformanceCounter(&local_14);
    DAT_00417200 = uVar4 ^ DVar1 ^ DVar2 ^ DVar3 ^ local_14.s.HighPart ^ local_14.s.LowPart;
    if (DAT_00417200 == 0xbb40e64e) {
      DAT_00417200 = 0xbb40e64f;
    }
    else if ((DAT_00417200 & 0xffff0000) == 0) {
      DAT_00417200 = DAT_00417200 | (DAT_00417200 | 0x4711) << 0x10;
    }
  }
  DAT_00417204 = ~DAT_00417200;
  return;
}



// ====== ___report_gsfailure @ 0040f0ff ======

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___report_gsfailure
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release */

void __cdecl ___report_gsfailure(void)

{
  undefined4 in_EAX;
  HANDLE hProcess;
  undefined4 in_ECX;
  undefined4 in_EDX;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined2 in_ES;
  undefined2 in_CS;
  undefined2 in_SS;
  undefined2 in_DS;
  undefined2 in_FS;
  undefined2 in_GS;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined4 unaff_retaddr;
  UINT uExitCode;
  undefined4 local_32c;
  undefined4 local_328;
  
  _DAT_00417860 =
       (uint)(in_NT & 1) * 0x4000 | (uint)SBORROW4((int)&stack0xfffffffc,0x328) * 0x800 |
       (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | (uint)((int)&local_32c < 0) * 0x80 |
       (uint)(&stack0x00000000 == (undefined1 *)0x32c) * 0x40 | (uint)(in_AF & 1) * 0x10 |
       (uint)((POPCOUNT((uint)&local_32c & 0xff) & 1U) == 0) * 4 |
       (uint)(&stack0xfffffffc < (undefined1 *)0x328) | (uint)(in_ID & 1) * 0x200000 |
       (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  _DAT_00417864 = &stack0x00000004;
  _DAT_004177a0 = 0x10001;
  _DAT_00417748 = 0xc0000409;
  _DAT_0041774c = 1;
  local_32c = DAT_00417200;
  local_328 = DAT_00417204;
  _DAT_00417754 = unaff_retaddr;
  _DAT_0041782c = in_GS;
  _DAT_00417830 = in_FS;
  _DAT_00417834 = in_ES;
  _DAT_00417838 = in_DS;
  _DAT_0041783c = unaff_EDI;
  _DAT_00417840 = unaff_ESI;
  _DAT_00417844 = unaff_EBX;
  _DAT_00417848 = in_EDX;
  _DAT_0041784c = in_ECX;
  _DAT_00417850 = in_EAX;
  _DAT_00417854 = unaff_EBP;
  DAT_00417858 = unaff_retaddr;
  _DAT_0041785c = in_CS;
  _DAT_00417868 = in_SS;
  DAT_00417798 = IsDebuggerPresent();
  _crt_debugger_hook(1);
  SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)0x0);
  UnhandledExceptionFilter((_EXCEPTION_POINTERS *)&PTR_DAT_00414198);
  if (DAT_00417798 == 0) {
    _crt_debugger_hook(1);
  }
  uExitCode = 0xc0000409;
  hProcess = GetCurrentProcess();
  TerminateProcess(hProcess,uExitCode);
  return;
}



// ====== _unlock @ 0040f206 ======

void __cdecl _unlock(int _File)

{
                    /* WARNING: Could not recover jumptable at 0x0040f206. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _unlock(_File);
  return;
}



// ====== __dllonexit @ 0040f20c ======

void __dllonexit(void)

{
                    /* WARNING: Could not recover jumptable at 0x0040f20c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  __dllonexit();
  return;
}



// ====== _lock @ 0040f212 ======

void __cdecl _lock(int _File)

{
                    /* WARNING: Could not recover jumptable at 0x0040f212. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _lock(_File);
  return;
}



// ====== except_handler4_common @ 0040f218 ======

void __cdecl except_handler4_common(void)

{
                    /* WARNING: Could not recover jumptable at 0x0040f218. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  except_handler4_common();
  return;
}



// ====== terminate @ 0040f21e ======

void __cdecl terminate(void)

{
                    /* WARNING: Could not recover jumptable at 0x0040f21e. Too many branches */
                    /* WARNING: Subroutine does not return */
                    /* WARNING: Treating indirect jump as call */
  terminate();
  return;
}



// ====== _invoke_watson @ 0040f224 ======

void __cdecl
_invoke_watson(wchar_t *param_1,wchar_t *param_2,wchar_t *param_3,uint param_4,uintptr_t param_5)

{
                    /* WARNING: Could not recover jumptable at 0x0040f224. Too many branches */
                    /* WARNING: Subroutine does not return */
                    /* WARNING: Treating indirect jump as call */
  _invoke_watson(param_1,param_2,param_3,param_4,param_5);
  return;
}



// ====== _controlfp_s @ 0040f22a ======

errno_t __cdecl _controlfp_s(uint *_CurrentState,uint _NewValue,uint _Mask)

{
  errno_t eVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040f22a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  eVar1 = _controlfp_s(_CurrentState,_NewValue,_Mask);
  return eVar1;
}



// ====== _crt_debugger_hook @ 0040f230 ======

void __cdecl _crt_debugger_hook(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0040f230. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _crt_debugger_hook(param_1);
  return;
}



// ====== _type_info_dtor_internal_method @ 0040f236 ======

void __thiscall type_info::_type_info_dtor_internal_method(type_info *this)

{
                    /* WARNING: Could not recover jumptable at 0x0040f236. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _type_info_dtor_internal_method(this);
  return;
}



// ====== GetModuleBaseNameW @ 0040f23c ======

DWORD GetModuleBaseNameW(HANDLE hProcess,HMODULE hModule,LPWSTR lpBaseName,DWORD nSize)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040f23c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetModuleBaseNameW(hProcess,hModule,lpBaseName,nSize);
  return DVar1;
}



// ====== EnumProcessModules @ 0040f242 ======

BOOL EnumProcessModules(HANDLE hProcess,HMODULE *lphModule,DWORD cb,LPDWORD lpcbNeeded)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040f242. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = EnumProcessModules(hProcess,lphModule,cb,lpcbNeeded);
  return BVar1;
}



// ====== EnumProcesses @ 0040f248 ======

BOOL EnumProcesses(DWORD *lpidProcess,DWORD cb,LPDWORD lpcbNeeded)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040f248. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = EnumProcesses(lpidProcess,cb,lpcbNeeded);
  return BVar1;
}



// ====== FUN_0040f24e @ 0040f24e ======

void FUN_0040f24e(HINSTANCE__ *param_1,HINSTANCE__ *param_2,wchar_t *param_3,int param_4)

{
  AfxWinMain(param_1,param_2,param_3,param_4);
  return;
}



// ====== FUN_0040f259 @ 0040f259 ======

undefined4 FUN_0040f259(AFX_MODULE_STATE param_1,undefined4 param_2)

{
  AFX_MODULE_STATE *pAVar1;
  
  pAVar1 = AfxGetModuleState();
  pAVar1[0x14] = param_1;
  *(undefined4 *)(pAVar1 + 0x44) = param_2;
  return 1;
}



// ====== AfxWinMain @ 0040f276 ======

int AfxWinMain(HINSTANCE__ *param_1,HINSTANCE__ *param_2,wchar_t *param_3,int param_4)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040f276. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = AfxWinMain(param_1,param_2,param_3,param_4);
  return iVar1;
}



// ====== Unwind@0040f280 @ 0040f280 ======

void Unwind_0040f280(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040f286. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x21c));
  return;
}



// ====== Unwind@0040f2c0 @ 0040f2c0 ======

void Unwind_0040f2c0(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x10) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x10) = *(uint *)(unaff_EBP + -0x10) & 0xfffffffe;
                    /* WARNING: Could not recover jumptable at 0x0040f2d3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              (*(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                 **)(unaff_EBP + 8));
    return;
  }
  return;
}



// ====== Unwind@0040f300 @ 0040f300 ======

void Unwind_0040f300(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040f303. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x10));
  return;
}



// ====== Unwind@0040f309 @ 0040f309 ======

void Unwind_0040f309(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040f30c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x10));
  return;
}



// ====== Unwind@0040f312 @ 0040f312 ======

void Unwind_0040f312(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040f315. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x14));
  return;
}



// ====== Unwind@0040f340 @ 0040f340 ======

void Unwind_0040f340(void)

{
  FUN_00405850();
  return;
}



// ====== Unwind@0040f390 @ 0040f390 ======

void Unwind_0040f390(void)

{
  FUN_00405850();
  return;
}



// ====== Unwind@0040f3a1 @ 0040f3a1 ======

void Unwind_0040f3a1(void)

{
  FUN_00405850();
  return;
}



// ====== Unwind@0040f3d0 @ 0040f3d0 ======

void Unwind_0040f3d0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040f3d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x8018));
  return;
}



// ====== Unwind@0040f3dc @ 0040f3dc ======

void Unwind_0040f3dc(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040f3e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x8014));
  return;
}



// ====== Unwind@0040f3e8 @ 0040f3e8 ======

void Unwind_0040f3e8(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040f3ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x801c));
  return;
}



// ====== Unwind@0040f3f4 @ 0040f3f4 ======

void Unwind_0040f3f4(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040f3fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x8014));
  return;
}



// ====== Unwind@0040f430 @ 0040f430 ======

void Unwind_0040f430(void)

{
  int unaff_EBP;
  
  CFile::~CFile((CFile *)(*(int *)(unaff_EBP + -0x10) + 0x24));
  return;
}



// ====== Unwind@0040f43b @ 0040f43b ======

void Unwind_0040f43b(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040f441. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (*(int *)(unaff_EBP + -0x10) + 0x38));
  return;
}



// ====== Unwind@0040f470 @ 0040f470 ======

void Unwind_0040f470(void)

{
  AfxTryCleanup();
  return;
}



// ====== Unwind@0040f47b @ 0040f47b ======

void Unwind_0040f47b(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040f481. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x218));
  return;
}



// ====== Unwind@0040f4b0 @ 0040f4b0 ======

void Unwind_0040f4b0(void)

{
  AfxTryCleanup();
  return;
}



// ====== Unwind@0040f4bb @ 0040f4bb ======

void Unwind_0040f4bb(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040f4c1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x2218));
  return;
}



// ====== Unwind@0040f4c7 @ 0040f4c7 ======

void Unwind_0040f4c7(void)

{
  int unaff_EBP;
  
  CFileFind::~CFileFind((CFileFind *)(unaff_EBP + -0x224c));
  return;
}



// ====== Unwind@0040f4d2 @ 0040f4d2 ======

void Unwind_0040f4d2(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040f4d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x2220));
  return;
}



// ====== Unwind@0040f4de @ 0040f4de ======

void Unwind_0040f4de(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040f4e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x2220));
  return;
}



// ====== Unwind@0040f4ea @ 0040f4ea ======

void Unwind_0040f4ea(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040f4f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x2220));
  return;
}



// ====== Unwind@0040f4f6 @ 0040f4f6 ======

void Unwind_0040f4f6(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040f4fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x2220));
  return;
}



// ====== Unwind@0040f502 @ 0040f502 ======

void Unwind_0040f502(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040f508. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x2220));
  return;
}



// ====== Unwind@0040f540 @ 0040f540 ======

void Unwind_0040f540(void)

{
  AfxTryCleanup();
  return;
}



// ====== Unwind@0040f54b @ 0040f54b ======

void Unwind_0040f54b(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040f551. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x218));
  return;
}



// ====== Unwind@0040f580 @ 0040f580 ======

void Unwind_0040f580(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040f583. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            (*(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> **
              )(unaff_EBP + -0x10));
  return;
}



// ====== Unwind@0040f5b0 @ 0040f5b0 ======

void Unwind_0040f5b0(void)

{
  int unaff_EBP;
  
  CFile::~CFile((CFile *)(unaff_EBP + -0x20));
  return;
}



// ====== Unwind@0040f5e0 @ 0040f5e0 ======

void Unwind_0040f5e0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040f5e3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + 0xc));
  return;
}



// ====== Unwind@0040f5e9 @ 0040f5e9 ======

void Unwind_0040f5e9(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040f5ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + 8));
  return;
}



// ====== Unwind@0040f5f2 @ 0040f5f2 ======

void Unwind_0040f5f2(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040f5f5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x10));
  return;
}



// ====== Unwind@0040f5fb @ 0040f5fb ======

void Unwind_0040f5fb(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040f5fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + 0x10));
  return;
}



// ====== Unwind@0040f620 @ 0040f620 ======

void Unwind_0040f620(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040f626. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x21c));
  return;
}



// ====== Unwind@0040f62c @ 0040f62c ======

void Unwind_0040f62c(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040f632. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x220));
  return;
}



// ====== Unwind@0040f638 @ 0040f638 ======

void Unwind_0040f638(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040f63e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x224));
  return;
}



// ====== Unwind@0040f644 @ 0040f644 ======

void Unwind_0040f644(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040f64a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x228));
  return;
}



// ====== Unwind@0040f650 @ 0040f650 ======

void Unwind_0040f650(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040f656. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x228));
  return;
}



// ====== Unwind@0040f65c @ 0040f65c ======

void Unwind_0040f65c(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040f662. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x228));
  return;
}



// ====== Unwind@0040f6b0 @ 0040f6b0 ======

void Unwind_0040f6b0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040f6b3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + 0x14));
  return;
}



// ====== Unwind@0040f6b9 @ 0040f6b9 ======

void Unwind_0040f6b9(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040f6bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + 0x10));
  return;
}



// ====== Unwind@0040f6c2 @ 0040f6c2 ======

void Unwind_0040f6c2(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040f6c5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + 0xc));
  return;
}



// ====== Unwind@0040f6cb @ 0040f6cb ======

void Unwind_0040f6cb(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040f6d1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x25c));
  return;
}



// ====== Unwind@0040f6d7 @ 0040f6d7 ======

void Unwind_0040f6d7(void)

{
  int unaff_EBP;
  
  FUN_00402fc0((undefined4 *)(unaff_EBP + -0x2c));
  return;
}



// ====== Unwind@0040f6df @ 0040f6df ======

void Unwind_0040f6df(void)

{
  int unaff_EBP;
  
  FUN_00402740((undefined4 *)(unaff_EBP + -0x26c));
  return;
}



// ====== Unwind@0040f6ea @ 0040f6ea ======

void Unwind_0040f6ea(void)

{
  int unaff_EBP;
  
  FUN_00402b10((int *)(unaff_EBP + -0x268));
  return;
}



// ====== Unwind@0040f6f5 @ 0040f6f5 ======

void Unwind_0040f6f5(void)

{
  int unaff_EBP;
  
  FUN_00402b10((int *)(unaff_EBP + -0x264));
  return;
}



// ====== Unwind@0040f700 @ 0040f700 ======

void Unwind_0040f700(void)

{
  int unaff_EBP;
  
  FUN_00402740((undefined4 *)(unaff_EBP + -0x298));
  return;
}



// ====== Unwind@0040f70b @ 0040f70b ======

void Unwind_0040f70b(void)

{
  int unaff_EBP;
  
  FUN_00402740((undefined4 *)(unaff_EBP + -0x280));
  return;
}



// ====== Unwind@0040f716 @ 0040f716 ======

void Unwind_0040f716(void)

{
  int unaff_EBP;
  
  FUN_00402b10((int *)(unaff_EBP + -0x260));
  return;
}



// ====== Unwind@0040f721 @ 0040f721 ======

void Unwind_0040f721(void)

{
  int unaff_EBP;
  
  FUN_00402740((undefined4 *)(unaff_EBP + -0x294));
  return;
}



// ====== Unwind@0040f72c @ 0040f72c ======

void Unwind_0040f72c(void)

{
  int unaff_EBP;
  
  FUN_00402740((undefined4 *)(unaff_EBP + -0x270));
  return;
}



// ====== Unwind@0040f737 @ 0040f737 ======

void Unwind_0040f737(void)

{
  int unaff_EBP;
  
  FUN_00402b10((int *)(unaff_EBP + -0x27c));
  return;
}



// ====== Unwind@0040f742 @ 0040f742 ======

void Unwind_0040f742(void)

{
  int unaff_EBP;
  
  FUN_00402740((undefined4 *)(unaff_EBP + -0x290));
  return;
}



// ====== Unwind@0040f74d @ 0040f74d ======

void Unwind_0040f74d(void)

{
  int unaff_EBP;
  
  FUN_00402740((undefined4 *)(unaff_EBP + -0x28c));
  return;
}



// ====== Unwind@0040f758 @ 0040f758 ======

void Unwind_0040f758(void)

{
  int unaff_EBP;
  
  FUN_00402740((undefined4 *)(unaff_EBP + -0x278));
  return;
}



// ====== Unwind@0040f763 @ 0040f763 ======

void Unwind_0040f763(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040f769. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x288));
  return;
}



// ====== Unwind@0040f7a0 @ 0040f7a0 ======

void Unwind_0040f7a0(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x10) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x10) = *(uint *)(unaff_EBP + -0x10) & 0xfffffffe;
                    /* WARNING: Could not recover jumptable at 0x0040f7b3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              (*(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                 **)(unaff_EBP + 8));
    return;
  }
  return;
}



// ====== Unwind@0040f7ba @ 0040f7ba ======

void Unwind_0040f7ba(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040f7bd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            (*(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> **
              )(unaff_EBP + -0x18));
  return;
}



// ====== Unwind@0040f7c3 @ 0040f7c3 ======

void Unwind_0040f7c3(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040f7c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            (*(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> **
              )(unaff_EBP + -0x1c));
  return;
}



// ====== Unwind@0040f7cc @ 0040f7cc ======

void Unwind_0040f7cc(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040f7cf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x14));
  return;
}



// ====== Unwind@0040f7f0 @ 0040f7f0 ======

void Unwind_0040f7f0(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x10) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x10) = *(uint *)(unaff_EBP + -0x10) & 0xfffffffe;
                    /* WARNING: Could not recover jumptable at 0x0040f803. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              (*(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                 **)(unaff_EBP + 8));
    return;
  }
  return;
}



// ====== Unwind@0040f80a @ 0040f80a ======

void Unwind_0040f80a(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040f80d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            (*(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> **
              )(unaff_EBP + -0x18));
  return;
}



// ====== Unwind@0040f813 @ 0040f813 ======

void Unwind_0040f813(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040f816. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            (*(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> **
              )(unaff_EBP + -0x1c));
  return;
}



// ====== Unwind@0040f81c @ 0040f81c ======

void Unwind_0040f81c(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040f81f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x14));
  return;
}



// ====== Unwind@0040f840 @ 0040f840 ======

void Unwind_0040f840(void)

{
  int unaff_EBP;
  
  CDialog::~CDialog(*(CDialog **)(unaff_EBP + -0x10));
  return;
}



// ====== Unwind@0040f870 @ 0040f870 ======

void Unwind_0040f870(void)

{
  int unaff_EBP;
  
  CDialog::~CDialog(*(CDialog **)(unaff_EBP + -0x10));
  return;
}



// ====== Unwind@0040f878 @ 0040f878 ======

void Unwind_0040f878(void)

{
  int unaff_EBP;
  
  CStdioFile::~CStdioFile((CStdioFile *)(*(int *)(unaff_EBP + -0x10) + 0x9c));
  return;
}



// ====== Unwind@0040f8b0 @ 0040f8b0 ======

void Unwind_0040f8b0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040f8b3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x24));
  return;
}



// ====== Unwind@0040f8b9 @ 0040f8b9 ======

void Unwind_0040f8b9(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040f8bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x28));
  return;
}



// ====== Unwind@0040f8c2 @ 0040f8c2 ======

void Unwind_0040f8c2(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040f8c5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x28));
  return;
}



// ====== Unwind@0040f8f0 @ 0040f8f0 ======

void Unwind_0040f8f0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040f8f3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x10));
  return;
}



// ====== Unwind@0040f8f9 @ 0040f8f9 ======

void Unwind_0040f8f9(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040f8fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + 0xc));
  return;
}



// ====== Unwind@0040f920 @ 0040f920 ======

void Unwind_0040f920(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040f926. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (*(int *)(unaff_EBP + -0x10) + 0x40));
  return;
}



// ====== Unwind@0040f92c @ 0040f92c ======

void Unwind_0040f92c(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040f932. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (*(int *)(unaff_EBP + -0x10) + 0x44));
  return;
}



// ====== Unwind@0040f938 @ 0040f938 ======

void Unwind_0040f938(void)

{
  int unaff_EBP;
  
  operator_delete(*(void **)(unaff_EBP + -0x14));
  return;
}



// ====== Unwind@0040f943 @ 0040f943 ======

void Unwind_0040f943(void)

{
  int unaff_EBP;
  
  operator_delete(*(void **)(unaff_EBP + -0x14));
  return;
}



// ====== Unwind@0040f94e @ 0040f94e ======

void Unwind_0040f94e(void)

{
  int unaff_EBP;
  
  operator_delete(*(void **)(unaff_EBP + -0x14));
  return;
}



// ====== Unwind@0040f980 @ 0040f980 ======

void Unwind_0040f980(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040f986. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (*(int *)(unaff_EBP + -0x10) + 0x40));
  return;
}



// ====== Unwind@0040f98c @ 0040f98c ======

void Unwind_0040f98c(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040f992. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (*(int *)(unaff_EBP + -0x10) + 0x44));
  return;
}



// ====== Unwind@0040f9c0 @ 0040f9c0 ======

void Unwind_0040f9c0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040f9c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x14));
  return;
}



// ====== Unwind@0040f9c9 @ 0040f9c9 ======

void Unwind_0040f9c9(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040f9cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x18));
  return;
}



// ====== Unwind@0040f9f0 @ 0040f9f0 ======

void Unwind_0040f9f0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040f9f3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + 0x10));
  return;
}



// ====== Unwind@0040f9f9 @ 0040f9f9 ======

void Unwind_0040f9f9(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040f9fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + 0xc));
  return;
}



// ====== Unwind@0040fa02 @ 0040fa02 ======

void Unwind_0040fa02(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040fa05. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + 8));
  return;
}



// ====== Unwind@0040fa0b @ 0040fa0b ======

void Unwind_0040fa0b(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040fa0e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x18));
  return;
}



// ====== Unwind@0040fa14 @ 0040fa14 ======

void Unwind_0040fa14(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040fa17. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x1c));
  return;
}



// ====== Unwind@0040fa1d @ 0040fa1d ======

void Unwind_0040fa1d(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040fa20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x20));
  return;
}



// ====== Unwind@0040fa26 @ 0040fa26 ======

void Unwind_0040fa26(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040fa29. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x24));
  return;
}



// ====== Unwind@0040fa2f @ 0040fa2f ======

void Unwind_0040fa2f(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040fa32. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x28));
  return;
}



// ====== Unwind@0040fa38 @ 0040fa38 ======

void Unwind_0040fa38(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040fa3b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x2c));
  return;
}



// ====== Unwind@0040fa60 @ 0040fa60 ======

void Unwind_0040fa60(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040fa63. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x10));
  return;
}



// ====== Unwind@0040fa69 @ 0040fa69 ======

void Unwind_0040fa69(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040fa6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x14));
  return;
}



// ====== Unwind@0040fa90 @ 0040fa90 ======

void Unwind_0040fa90(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040fa93. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + 0x10));
  return;
}



// ====== Unwind@0040fa99 @ 0040fa99 ======

void Unwind_0040fa99(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040fa9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + 0xc));
  return;
}



// ====== Unwind@0040fac0 @ 0040fac0 ======

void Unwind_0040fac0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040fac3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + 0xc));
  return;
}



// ====== Unwind@0040fac9 @ 0040fac9 ======

void Unwind_0040fac9(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040facc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + 0xc));
  return;
}



// ====== Unwind@0040fad2 @ 0040fad2 ======

void Unwind_0040fad2(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040fad5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + 0xc));
  return;
}



// ====== Unwind@0040fadb @ 0040fadb ======

void Unwind_0040fadb(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040fade. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + 0xc));
  return;
}



// ====== Unwind@0040fae4 @ 0040fae4 ======

void Unwind_0040fae4(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040fae7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + 0xc));
  return;
}



// ====== Unwind@0040faed @ 0040faed ======

void Unwind_0040faed(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040faf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x10));
  return;
}



// ====== Unwind@0040fb20 @ 0040fb20 ======

void Unwind_0040fb20(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040fb23. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x10));
  return;
}



// ====== Unwind@0040fb29 @ 0040fb29 ======

void Unwind_0040fb29(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040fb2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x14));
  return;
}



// ====== Unwind@0040fb32 @ 0040fb32 ======

void Unwind_0040fb32(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040fb35. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x1c));
  return;
}



// ====== Unwind@0040fb3b @ 0040fb3b ======

void Unwind_0040fb3b(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040fb3e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x28));
  return;
}



// ====== Unwind@0040fb44 @ 0040fb44 ======

void Unwind_0040fb44(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040fb47. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x2c));
  return;
}



// ====== Unwind@0040fb4d @ 0040fb4d ======

void Unwind_0040fb4d(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040fb50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x30));
  return;
}



// ====== Unwind@0040fb56 @ 0040fb56 ======

void Unwind_0040fb56(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040fb59. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x34));
  return;
}



// ====== Unwind@0040fb5f @ 0040fb5f ======

void Unwind_0040fb5f(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040fb62. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x38));
  return;
}



// ====== Unwind@0040fb68 @ 0040fb68 ======

void Unwind_0040fb68(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040fb6b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x3c));
  return;
}



// ====== Unwind@0040fb71 @ 0040fb71 ======

void Unwind_0040fb71(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040fb74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x40));
  return;
}



// ====== Unwind@0040fb7a @ 0040fb7a ======

void Unwind_0040fb7a(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040fb7d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x44));
  return;
}



// ====== Unwind@0040fba0 @ 0040fba0 ======

void Unwind_0040fba0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040fba6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x2018));
  return;
}



// ====== Unwind@0040fbac @ 0040fbac ======

void Unwind_0040fbac(void)

{
  int unaff_EBP;
  
  CFileFind::~CFileFind((CFileFind *)(unaff_EBP + -0x2034));
  return;
}



// ====== Unwind@0040fbb7 @ 0040fbb7 ======

void Unwind_0040fbb7(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040fbbd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x2014));
  return;
}



// ====== Unwind@0040fbc3 @ 0040fbc3 ======

void Unwind_0040fbc3(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040fbc9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x2014));
  return;
}



// ====== Unwind@0040fc00 @ 0040fc00 ======

void Unwind_0040fc00(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040fc06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x21c));
  return;
}



// ====== Unwind@0040fc40 @ 0040fc40 ======

void Unwind_0040fc40(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040fc46. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x23c));
  return;
}



// ====== Unwind@0040fc80 @ 0040fc80 ======

void Unwind_0040fc80(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040fc83. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x24));
  return;
}



// ====== Unwind@0040fcb0 @ 0040fcb0 ======

void Unwind_0040fcb0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040fcb6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x21c));
  return;
}



// ====== Unwind@0040fcf0 @ 0040fcf0 ======

void Unwind_0040fcf0(void)

{
  int unaff_EBP;
  
  FUN_00408600(*(int **)(unaff_EBP + -0x10));
  return;
}



// ====== Unwind@0040fd20 @ 0040fd20 ======

void Unwind_0040fd20(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040fd26. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x128));
  return;
}



// ====== Unwind@0040fd2c @ 0040fd2c ======

void Unwind_0040fd2c(void)

{
  int unaff_EBP;
  
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -300));
  return;
}



// ====== Unwind@0040fd37 @ 0040fd37 ======

void Unwind_0040fd37(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040fd3d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x128));
  return;
}



// ====== Unwind@0040fd43 @ 0040fd43 ======

void Unwind_0040fd43(void)

{
  int unaff_EBP;
  
  FUN_00405830(*(void **)(unaff_EBP + -0x134));
  return;
}



// ====== Unwind@0040fd50 @ 0040fd50 ======

void Unwind_0040fd50(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040fd56. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x130));
  return;
}



// ====== Unwind@0040fd5c @ 0040fd5c ======

void Unwind_0040fd5c(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040fd62. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x134));
  return;
}



// ====== Unwind@0040fd68 @ 0040fd68 ======

void Unwind_0040fd68(void)

{
  int unaff_EBP;
  
  FUN_0040aa40((CDialog *)(unaff_EBP + -0x50c));
  return;
}



// ====== Unwind@0040fda0 @ 0040fda0 ======

void Unwind_0040fda0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040fda3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + 8));
  return;
}



// ====== Unwind@0040fdd0 @ 0040fdd0 ======

void Unwind_0040fdd0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040fdd3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x14));
  return;
}



// ====== Unwind@0040fdd9 @ 0040fdd9 ======

void Unwind_0040fdd9(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040fddc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x10));
  return;
}



// ====== Unwind@0040fe00 @ 0040fe00 ======

void Unwind_0040fe00(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040fe06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x418));
  return;
}



// ====== Unwind@0040fe40 @ 0040fe40 ======

void Unwind_0040fe40(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040fe46. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0xa40));
  return;
}



// ====== Unwind@0040fe4c @ 0040fe4c ======

void Unwind_0040fe4c(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040fe52. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0xa3c));
  return;
}



// ====== Unwind@0040fe58 @ 0040fe58 ======

void Unwind_0040fe58(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040fe5e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0xa3c));
  return;
}



// ====== Unwind@0040fe90 @ 0040fe90 ======

void Unwind_0040fe90(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x14) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x14) = *(uint *)(unaff_EBP + -0x14) & 0xfffffffe;
                    /* WARNING: Could not recover jumptable at 0x0040fea3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              (*(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                 **)(unaff_EBP + 8));
    return;
  }
  return;
}



// ====== Unwind@0040feaa @ 0040feaa ======

void Unwind_0040feaa(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040fead. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x18));
  return;
}



// ====== Unwind@0040feb3 @ 0040feb3 ======

void Unwind_0040feb3(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040feb6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x1c));
  return;
}



// ====== Unwind@0040febc @ 0040febc ======

void Unwind_0040febc(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040febf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x20));
  return;
}



// ====== Unwind@0040fec5 @ 0040fec5 ======

void Unwind_0040fec5(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040fec8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x24));
  return;
}



// ====== Unwind@0040fece @ 0040fece ======

void Unwind_0040fece(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040fed1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x28));
  return;
}



// ====== Unwind@0040fed7 @ 0040fed7 ======

void Unwind_0040fed7(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040feda. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x2c));
  return;
}



// ====== Unwind@0040fee0 @ 0040fee0 ======

void Unwind_0040fee0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040fee3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x30));
  return;
}



// ====== Unwind@0040fee9 @ 0040fee9 ======

void Unwind_0040fee9(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040feec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + 0xc));
  return;
}



// ====== Unwind@0040fef2 @ 0040fef2 ======

void Unwind_0040fef2(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040fef5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x34));
  return;
}



// ====== Unwind@0040fefb @ 0040fefb ======

void Unwind_0040fefb(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040fefe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x38));
  return;
}



// ====== Unwind@0040ff04 @ 0040ff04 ======

void Unwind_0040ff04(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040ff07. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x10));
  return;
}



// ====== Unwind@0040ff30 @ 0040ff30 ======

void Unwind_0040ff30(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x14) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x14) = *(uint *)(unaff_EBP + -0x14) & 0xfffffffe;
                    /* WARNING: Could not recover jumptable at 0x0040ff43. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              (*(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                 **)(unaff_EBP + 8));
    return;
  }
  return;
}



// ====== Unwind@0040ff4a @ 0040ff4a ======

void Unwind_0040ff4a(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040ff4d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x18));
  return;
}



// ====== Unwind@0040ff53 @ 0040ff53 ======

void Unwind_0040ff53(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040ff56. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x1c));
  return;
}



// ====== Unwind@0040ff5c @ 0040ff5c ======

void Unwind_0040ff5c(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040ff5f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x20));
  return;
}



// ====== Unwind@0040ff65 @ 0040ff65 ======

void Unwind_0040ff65(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040ff68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x24));
  return;
}



// ====== Unwind@0040ff6e @ 0040ff6e ======

void Unwind_0040ff6e(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040ff71. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x28));
  return;
}



// ====== Unwind@0040ff77 @ 0040ff77 ======

void Unwind_0040ff77(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040ff7a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x2c));
  return;
}



// ====== Unwind@0040ff80 @ 0040ff80 ======

void Unwind_0040ff80(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040ff83. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x30));
  return;
}



// ====== Unwind@0040ff89 @ 0040ff89 ======

void Unwind_0040ff89(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040ff8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x34));
  return;
}



// ====== Unwind@0040ff92 @ 0040ff92 ======

void Unwind_0040ff92(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040ff95. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x38));
  return;
}



// ====== Unwind@0040ff9b @ 0040ff9b ======

void Unwind_0040ff9b(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040ff9e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x3c));
  return;
}



// ====== Unwind@0040ffa4 @ 0040ffa4 ======

void Unwind_0040ffa4(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040ffa7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x10));
  return;
}



// ====== Unwind@0040ffad @ 0040ffad ======

void Unwind_0040ffad(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040ffb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x40));
  return;
}



// ====== Unwind@0040ffb6 @ 0040ffb6 ======

void Unwind_0040ffb6(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040ffb9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x44));
  return;
}



// ====== Unwind@0040ffbf @ 0040ffbf ======

void Unwind_0040ffbf(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040ffc2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x48));
  return;
}



// ====== Unwind@0040fff0 @ 0040fff0 ======

void Unwind_0040fff0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040fff3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x10));
  return;
}



// ====== Unwind@0040fff9 @ 0040fff9 ======

void Unwind_0040fff9(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0040fffc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + 8));
  return;
}



// ====== Unwind@00410020 @ 00410020 ======

void Unwind_00410020(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00410023. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + 8));
  return;
}



// ====== Unwind@00410029 @ 00410029 ======

void Unwind_00410029(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0041002c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x10));
  return;
}



// ====== Unwind@00410032 @ 00410032 ======

void Unwind_00410032(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00410035. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x14));
  return;
}



// ====== Unwind@0041003b @ 0041003b ======

void Unwind_0041003b(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0041003e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x18));
  return;
}



// ====== Unwind@00410044 @ 00410044 ======

void Unwind_00410044(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00410047. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x1c));
  return;
}



// ====== Unwind@0041004d @ 0041004d ======

void Unwind_0041004d(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00410050. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x20));
  return;
}



// ====== Unwind@00410056 @ 00410056 ======

void Unwind_00410056(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00410059. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x24));
  return;
}



// ====== Unwind@0041005f @ 0041005f ======

void Unwind_0041005f(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00410062. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x28));
  return;
}



// ====== Unwind@00410068 @ 00410068 ======

void Unwind_00410068(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0041006b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x2c));
  return;
}



// ====== Unwind@00410071 @ 00410071 ======

void Unwind_00410071(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00410074. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x30));
  return;
}



// ====== Unwind@004100a0 @ 004100a0 ======

void Unwind_004100a0(void)

{
  int unaff_EBP;
  
  CDialog::~CDialog(*(CDialog **)(unaff_EBP + -0x10));
  return;
}



// ====== Unwind@004100a8 @ 004100a8 ======

void Unwind_004100a8(void)

{
  int unaff_EBP;
  
  FUN_0040a840((undefined4 *)(*(int *)(unaff_EBP + -0x10) + 0xb8));
  return;
}



// ====== Unwind@004100b6 @ 004100b6 ======

void Unwind_004100b6(void)

{
  int unaff_EBP;
  
  CProgressCtrl::~CProgressCtrl((CProgressCtrl *)(*(int *)(unaff_EBP + -0x10) + 0xd0));
  return;
}



// ====== Unwind@004100c4 @ 004100c4 ======

void Unwind_004100c4(void)

{
  int unaff_EBP;
  
  FUN_00409120((CGdiObject *)(*(int *)(unaff_EBP + -0x10) + 0x144));
  return;
}



// ====== Unwind@004100d2 @ 004100d2 ======

void Unwind_004100d2(void)

{
  int unaff_EBP;
  
  FUN_00409130((CGdiObject *)(*(int *)(unaff_EBP + -0x10) + 0x154));
  return;
}



// ====== Unwind@004100e0 @ 004100e0 ======

void Unwind_004100e0(void)

{
  int unaff_EBP;
  
  FUN_00409130((CGdiObject *)(*(int *)(unaff_EBP + -0x10) + 0x15c));
  return;
}



// ====== Unwind@004100ee @ 004100ee ======

void Unwind_004100ee(void)

{
  int unaff_EBP;
  
  CImageList::~CImageList((CImageList *)(*(int *)(unaff_EBP + -0x10) + 0x184));
  return;
}



// ====== Unwind@004100fc @ 004100fc ======

void Unwind_004100fc(void)

{
  int unaff_EBP;
  
  CImageList::~CImageList((CImageList *)(*(int *)(unaff_EBP + -0x10) + 0x18c));
  return;
}



// ====== Unwind@0041010a @ 0041010a ======

void Unwind_0041010a(void)

{
  int unaff_EBP;
  
  CStatic::~CStatic((CStatic *)(*(int *)(unaff_EBP + -0x10) + 0x194));
  return;
}



// ====== Unwind@00410118 @ 00410118 ======

void Unwind_00410118(void)

{
  int unaff_EBP;
  
  CStatic::~CStatic((CStatic *)(*(int *)(unaff_EBP + -0x10) + 0x208));
  return;
}



// ====== Unwind@00410126 @ 00410126 ======

void Unwind_00410126(void)

{
  int unaff_EBP;
  
  CStatic::~CStatic((CStatic *)(*(int *)(unaff_EBP + -0x10) + 0x27c));
  return;
}



// ====== Unwind@00410134 @ 00410134 ======

void Unwind_00410134(void)

{
  int unaff_EBP;
  
  CStatic::~CStatic((CStatic *)(*(int *)(unaff_EBP + -0x10) + 0x2f0));
  return;
}



// ====== Unwind@00410160 @ 00410160 ======

void Unwind_00410160(void)

{
  int unaff_EBP;
  
  CDialog::~CDialog(*(CDialog **)(unaff_EBP + -0x10));
  return;
}



// ====== Unwind@00410168 @ 00410168 ======

void Unwind_00410168(void)

{
  int unaff_EBP;
  
  FUN_0040a840((undefined4 *)(*(int *)(unaff_EBP + -0x10) + 0xb8));
  return;
}



// ====== Unwind@00410176 @ 00410176 ======

void Unwind_00410176(void)

{
  int unaff_EBP;
  
  CProgressCtrl::~CProgressCtrl((CProgressCtrl *)(*(int *)(unaff_EBP + -0x10) + 0xd0));
  return;
}



// ====== Unwind@00410184 @ 00410184 ======

void Unwind_00410184(void)

{
  int unaff_EBP;
  
  FUN_00409120((CGdiObject *)(*(int *)(unaff_EBP + -0x10) + 0x144));
  return;
}



// ====== Unwind@00410192 @ 00410192 ======

void Unwind_00410192(void)

{
  int unaff_EBP;
  
  FUN_00409130((CGdiObject *)(*(int *)(unaff_EBP + -0x10) + 0x154));
  return;
}



// ====== Unwind@004101a0 @ 004101a0 ======

void Unwind_004101a0(void)

{
  int unaff_EBP;
  
  FUN_00409130((CGdiObject *)(*(int *)(unaff_EBP + -0x10) + 0x15c));
  return;
}



// ====== Unwind@004101ae @ 004101ae ======

void Unwind_004101ae(void)

{
  int unaff_EBP;
  
  CImageList::~CImageList((CImageList *)(*(int *)(unaff_EBP + -0x10) + 0x184));
  return;
}



// ====== Unwind@004101bc @ 004101bc ======

void Unwind_004101bc(void)

{
  int unaff_EBP;
  
  CImageList::~CImageList((CImageList *)(*(int *)(unaff_EBP + -0x10) + 0x18c));
  return;
}



// ====== Unwind@004101ca @ 004101ca ======

void Unwind_004101ca(void)

{
  int unaff_EBP;
  
  CStatic::~CStatic((CStatic *)(*(int *)(unaff_EBP + -0x10) + 0x194));
  return;
}



// ====== Unwind@004101d8 @ 004101d8 ======

void Unwind_004101d8(void)

{
  int unaff_EBP;
  
  CStatic::~CStatic((CStatic *)(*(int *)(unaff_EBP + -0x10) + 0x208));
  return;
}



// ====== Unwind@004101e6 @ 004101e6 ======

void Unwind_004101e6(void)

{
  int unaff_EBP;
  
  CStatic::~CStatic((CStatic *)(*(int *)(unaff_EBP + -0x10) + 0x27c));
  return;
}



// ====== Unwind@004101f4 @ 004101f4 ======

void Unwind_004101f4(void)

{
  int unaff_EBP;
  
  CStatic::~CStatic((CStatic *)(*(int *)(unaff_EBP + -0x10) + 0x2f0));
  return;
}



// ====== Unwind@00410220 @ 00410220 ======

void Unwind_00410220(void)

{
  int unaff_EBP;
  
  CDialog::~CDialog(*(CDialog **)(unaff_EBP + -0x10));
  return;
}



// ====== Unwind@00410250 @ 00410250 ======

void Unwind_00410250(void)

{
  int unaff_EBP;
  
  CDialog::~CDialog((CDialog *)(unaff_EBP + -0x478));
  return;
}



// ====== Unwind@0041025b @ 0041025b ======

void Unwind_0041025b(void)

{
  int unaff_EBP;
  
  FUN_0040ac70((CDialog *)(unaff_EBP + -0x478));
  return;
}



// ====== Unwind@00410266 @ 00410266 ======

void Unwind_00410266(void)

{
  int unaff_EBP;
  
  CDialog::~CDialog((CDialog *)(unaff_EBP + -0x478));
  return;
}



// ====== Unwind@00410290 @ 00410290 ======

void Unwind_00410290(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00410293. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x10));
  return;
}



// ====== Unwind@00410299 @ 00410299 ======

void Unwind_00410299(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0041029c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x14));
  return;
}



// ====== Unwind@004102a2 @ 004102a2 ======

void Unwind_004102a2(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x004102a5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x18));
  return;
}



// ====== Unwind@004102d0 @ 004102d0 ======

void Unwind_004102d0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x004102d3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x10));
  return;
}



// ====== Unwind@004102d9 @ 004102d9 ======

void Unwind_004102d9(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x004102dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x18));
  return;
}



// ====== Unwind@004102e2 @ 004102e2 ======

void Unwind_004102e2(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x004102e5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x18));
  return;
}



// ====== Unwind@004102eb @ 004102eb ======

void Unwind_004102eb(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x004102ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x18));
  return;
}



// ====== Unwind@004102f4 @ 004102f4 ======

void Unwind_004102f4(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x004102f7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x14));
  return;
}



// ====== Unwind@004102fd @ 004102fd ======

void Unwind_004102fd(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00410300. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x20));
  return;
}



// ====== Unwind@00410306 @ 00410306 ======

void Unwind_00410306(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00410309. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x14));
  return;
}



// ====== Unwind@0041030f @ 0041030f ======

void Unwind_0041030f(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00410312. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x18));
  return;
}



// ====== Unwind@00410318 @ 00410318 ======

void Unwind_00410318(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0041031b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x18));
  return;
}



// ====== Unwind@00410321 @ 00410321 ======

void Unwind_00410321(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00410324. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x14));
  return;
}



// ====== Unwind@0041032a @ 0041032a ======

void Unwind_0041032a(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0041032d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x24));
  return;
}



// ====== Unwind@00410333 @ 00410333 ======

void Unwind_00410333(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00410336. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x24));
  return;
}



// ====== Unwind@0041033c @ 0041033c ======

void Unwind_0041033c(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0041033f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + 8));
  return;
}



// ====== Unwind@00410345 @ 00410345 ======

void Unwind_00410345(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00410348. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + 8));
  return;
}



// ====== Unwind@0041034e @ 0041034e ======

void Unwind_0041034e(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00410351. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + 8));
  return;
}



// ====== Unwind@00410380 @ 00410380 ======

void Unwind_00410380(void)

{
  int unaff_EBP;
  
  operator_delete(*(void **)(unaff_EBP + -0x288));
  return;
}



// ====== Unwind@0041038e @ 0041038e ======

void Unwind_0041038e(void)

{
  int unaff_EBP;
  
  operator_delete(*(void **)(unaff_EBP + -0x288));
  return;
}



// ====== Unwind@0041039c @ 0041039c ======

void Unwind_0041039c(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x004103a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x28c));
  return;
}



// ====== Unwind@004103a8 @ 004103a8 ======

void Unwind_004103a8(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x004103ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x288));
  return;
}



// ====== Unwind@004103b4 @ 004103b4 ======

void Unwind_004103b4(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x004103ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x28c));
  return;
}



// ====== Unwind@004103c0 @ 004103c0 ======

void Unwind_004103c0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x004103c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x288));
  return;
}



// ====== Unwind@004103cc @ 004103cc ======

void Unwind_004103cc(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x004103d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x294));
  return;
}



// ====== Unwind@004103d8 @ 004103d8 ======

void Unwind_004103d8(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x004103de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x288));
  return;
}



// ====== Unwind@004103e4 @ 004103e4 ======

void Unwind_004103e4(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x004103ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x298));
  return;
}



// ====== Unwind@004103f0 @ 004103f0 ======

void Unwind_004103f0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x004103f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x2a0));
  return;
}



// ====== Unwind@004103fc @ 004103fc ======

void Unwind_004103fc(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00410402. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x288));
  return;
}



// ====== Unwind@00410408 @ 00410408 ======

void Unwind_00410408(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0041040e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x288));
  return;
}



// ====== Unwind@00410414 @ 00410414 ======

void Unwind_00410414(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0041041a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x288));
  return;
}



// ====== Unwind@00410420 @ 00410420 ======

void Unwind_00410420(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00410426. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x288));
  return;
}



// ====== Unwind@0041042c @ 0041042c ======

void Unwind_0041042c(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00410432. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x288));
  return;
}



// ====== Unwind@00410438 @ 00410438 ======

void Unwind_00410438(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0041043e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x288));
  return;
}



// ====== Unwind@00410444 @ 00410444 ======

void Unwind_00410444(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0041044a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x288));
  return;
}



// ====== Unwind@00410450 @ 00410450 ======

void Unwind_00410450(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00410456. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x288));
  return;
}



// ====== Unwind@0041045c @ 0041045c ======

void Unwind_0041045c(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00410462. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x288));
  return;
}



// ====== Unwind@00410468 @ 00410468 ======

void Unwind_00410468(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0041046e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x288));
  return;
}



// ====== Unwind@00410474 @ 00410474 ======

void Unwind_00410474(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0041047a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x288));
  return;
}



// ====== Unwind@00410480 @ 00410480 ======

void Unwind_00410480(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00410486. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x288));
  return;
}



// ====== Unwind@0041048c @ 0041048c ======

void Unwind_0041048c(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00410492. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x28c));
  return;
}



// ====== Unwind@00410498 @ 00410498 ======

void Unwind_00410498(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0041049e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x288));
  return;
}



// ====== Unwind@004104a4 @ 004104a4 ======

void Unwind_004104a4(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x004104aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x288));
  return;
}



// ====== Unwind@004104b0 @ 004104b0 ======

void Unwind_004104b0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x004104b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x28c));
  return;
}



// ====== Unwind@004104bc @ 004104bc ======

void Unwind_004104bc(void)

{
  int unaff_EBP;
  
  operator_delete(*(void **)(unaff_EBP + -0x288));
  return;
}



// ====== Unwind@004104ca @ 004104ca ======

void Unwind_004104ca(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x004104d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x29c));
  return;
}



// ====== Unwind@004104d6 @ 004104d6 ======

void Unwind_004104d6(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x004104dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x288));
  return;
}



// ====== Unwind@004104e2 @ 004104e2 ======

void Unwind_004104e2(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x004104e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x288));
  return;
}



// ====== Unwind@00410520 @ 00410520 ======

void Unwind_00410520(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00410523. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x10));
  return;
}



// ====== Unwind@00410550 @ 00410550 ======

void Unwind_00410550(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00410553. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + 8));
  return;
}



// ====== Unwind@00410559 @ 00410559 ======

void Unwind_00410559(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0041055c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x10));
  return;
}



// ====== Unwind@00410580 @ 00410580 ======

void Unwind_00410580(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00410583. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + 8));
  return;
}



// ====== Unwind@00410589 @ 00410589 ======

void Unwind_00410589(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0041058c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + 0xc));
  return;
}



// ====== Unwind@004105b0 @ 004105b0 ======

void Unwind_004105b0(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x18) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x18) = *(uint *)(unaff_EBP + -0x18) & 0xfffffffe;
                    /* WARNING: Could not recover jumptable at 0x004105c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              (*(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                 **)(unaff_EBP + 8));
    return;
  }
  return;
}



// ====== Unwind@004105ca @ 004105ca ======

void Unwind_004105ca(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x004105cd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x14));
  return;
}



// ====== Unwind@004105f0 @ 004105f0 ======

void Unwind_004105f0(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x10) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x10) = *(uint *)(unaff_EBP + -0x10) & 0xfffffffe;
                    /* WARNING: Could not recover jumptable at 0x00410603. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              (*(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                 **)(unaff_EBP + 8));
    return;
  }
  return;
}



// ====== Unwind@0041060a @ 0041060a ======

void Unwind_0041060a(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x10) & 2) != 0) {
    *(uint *)(unaff_EBP + -0x10) = *(uint *)(unaff_EBP + -0x10) & 0xfffffffd;
                    /* WARNING: Could not recover jumptable at 0x0041061d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )(unaff_EBP + 0x10));
    return;
  }
  return;
}



// ====== Unwind@00410624 @ 00410624 ======

void Unwind_00410624(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x10) & 4) != 0) {
    *(uint *)(unaff_EBP + -0x10) = *(uint *)(unaff_EBP + -0x10) & 0xfffffffb;
                    /* WARNING: Could not recover jumptable at 0x00410637. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *
               )(unaff_EBP + 0xc));
    return;
  }
  return;
}



// ====== Unwind@00410660 @ 00410660 ======

void Unwind_00410660(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00410663. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x10));
  return;
}



// ====== Unwind@00410669 @ 00410669 ======

void Unwind_00410669(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0041066c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + 8));
  return;
}



// ====== Unwind@00410672 @ 00410672 ======

void Unwind_00410672(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00410675. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + 8));
  return;
}



// ====== Unwind@0041067b @ 0041067b ======

void Unwind_0041067b(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0041067e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + 8));
  return;
}



// ====== Unwind@00410684 @ 00410684 ======

void Unwind_00410684(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00410687. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + 0xc));
  return;
}



// ====== Unwind@0041068d @ 0041068d ======

void Unwind_0041068d(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00410690. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + 0xc));
  return;
}



// ====== Unwind@004106c0 @ 004106c0 ======

void Unwind_004106c0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x004106c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x18));
  return;
}



// ====== Unwind@004106c9 @ 004106c9 ======

void Unwind_004106c9(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x004106cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x14));
  return;
}



// ====== Unwind@004106d2 @ 004106d2 ======

void Unwind_004106d2(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x004106d5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x28));
  return;
}



// ====== Unwind@004106db @ 004106db ======

void Unwind_004106db(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x004106de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x1c));
  return;
}



// ====== Unwind@004106e4 @ 004106e4 ======

void Unwind_004106e4(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x004106e7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x10));
  return;
}



// ====== Unwind@004106ed @ 004106ed ======

void Unwind_004106ed(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x004106f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x20));
  return;
}



// ====== Unwind@004106f6 @ 004106f6 ======

void Unwind_004106f6(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x004106f9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x24));
  return;
}



// ====== Unwind@004106ff @ 004106ff ======

void Unwind_004106ff(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00410702. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x20));
  return;
}



// ====== Unwind@00410708 @ 00410708 ======

void Unwind_00410708(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0041070b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x24));
  return;
}



// ====== Unwind@00410711 @ 00410711 ======

void Unwind_00410711(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00410714. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x20));
  return;
}



// ====== Unwind@0041071a @ 0041071a ======

void Unwind_0041071a(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0041071d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x10));
  return;
}



// ====== Unwind@00410723 @ 00410723 ======

void Unwind_00410723(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00410726. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x1c));
  return;
}



// ====== Unwind@0041072c @ 0041072c ======

void Unwind_0041072c(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0041072f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x24));
  return;
}



// ====== Unwind@00410735 @ 00410735 ======

void Unwind_00410735(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00410738. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x1c));
  return;
}



// ====== Unwind@0041073e @ 0041073e ======

void Unwind_0041073e(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00410741. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x24));
  return;
}



// ====== Unwind@00410770 @ 00410770 ======

void Unwind_00410770(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00410773. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + 8));
  return;
}



// ====== Unwind@00410779 @ 00410779 ======

void Unwind_00410779(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x0041077f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x1220));
  return;
}



// ====== Unwind@004107b0 @ 004107b0 ======

void Unwind_004107b0(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x10) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x10) = *(uint *)(unaff_EBP + -0x10) & 0xfffffffe;
                    /* WARNING: Could not recover jumptable at 0x004107c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
    ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
              (*(CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
                 **)(unaff_EBP + 8));
    return;
  }
  return;
}



// ====== Unwind@004107f0 @ 004107f0 ======

void Unwind_004107f0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x004107f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x814));
  return;
}



// ====== Unwind@004107fc @ 004107fc ======

void Unwind_004107fc(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00410802. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             (unaff_EBP + -0x818));
  return;
}



// ====== Unwind@00410830 @ 00410830 ======

void Unwind_00410830(void)

{
  int unaff_EBP;
  
  FUN_0040e060(unaff_EBP + -0x40);
  return;
}



// ====== Unwind@00410838 @ 00410838 ======

void Unwind_00410838(void)

{
  int unaff_EBP;
  
  FUN_00402740((undefined4 *)(unaff_EBP + -0x10));
  return;
}



// ====== Unwind@00410840 @ 00410840 ======

void Unwind_00410840(void)

{
  int unaff_EBP;
  
  FUN_0040e060(unaff_EBP + -0x20);
  return;
}



// ====== Unwind@00410848 @ 00410848 ======

void Unwind_00410848(void)

{
  int unaff_EBP;
  
  FUN_00402740((undefined4 *)(unaff_EBP + 8));
  return;
}



// ====== FUN_00410910 @ 00410910 ======

void FUN_00410910(void)

{
  CWinApp::~CWinApp((CWinApp *)&DAT_00417640);
  return;
}



// ====== FUN_00410920 @ 00410920 ======

void FUN_00410920(void)

{
                    /* WARNING: Could not recover jumptable at 0x00410925. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ATL::CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>::
  ~CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_>
            ((CStringT<wchar_t,class_StrTraitMFC_DLL<wchar_t,class_ATL::ChTraitsCRT<wchar_t>_>_> *)
             &DAT_00417704);
  return;
}



