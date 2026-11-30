//#include <scope>
//
//void transaction() {
//    std::scope_exit always([] {
//        // Wird immer ausgeführt
//        });
//
//    std::scope_fail rollback([] {
//        // Rollback bei Exception
//        });
//
//    std::scope_success commit([] {
//        // Commit bei erfolgreichem Abschluss
//        });
//}
